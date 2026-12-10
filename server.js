import express from "express";

const app = express();
app.use(express.json({ limit: "256kb" }));

const API_KEY = process.env.OPENAI_API_KEY;
const MODEL = process.env.OPENAI_MODEL || "gpt-4.1-mini";

app.get("/health", (_req, res) => res.json({ ok: true }));

app.post("/decorate-plan", async (req, res) => {
  if (!API_KEY) return res.status(503).json({ error: "AI backend is not configured." });
  const { description, theme, levelSummary } = req.body ?? {};
  if (typeof description !== "string" || description.length > 3000) {
    return res.status(400).json({ error: "description must be a string up to 3000 characters." });
  }

  const prompt = [
    "You are an assistant for Geometry Dash level decoration.",
    "Return a JSON decoration plan only. Do not claim to edit the level.",
    "Preserve gameplay readability, collision safety, and obstacle silhouettes.",
    "Do not change gameplay geometry. Suggest decorative objects, colors, layers, and effects.",
    "Use this JSON shape: {theme, palette:[...], sections:[{name, mood, objects:[{kind, placement, color, layer, notes}]}], safetyNotes:[...]}.",
    `Theme: ${String(theme ?? "custom").slice(0, 120)}`,
    `Level summary: ${String(levelSummary ?? "not supplied").slice(0, 2000)}`,
    `User request: ${description}`
  ].join("\n");

  try {
    const response = await fetch("https://api.openai.com/v1/responses", {
      method: "POST",
      headers: {
        "Authorization": `Bearer ${API_KEY}`,
        "Content-Type": "application/json"
      },
      body: JSON.stringify({
        model: MODEL,
        input: prompt
      })
    });
    const data = await response.json();
    if (!response.ok) return res.status(response.status).json({ error: data.error?.message ?? "OpenAI request failed." });
    res.json({ result: data.output_text ?? "", model: MODEL });
  } catch (err) {
    res.status(502).json({ error: "AI provider request failed." });
  }
});

const port = Number(process.env.PORT || 8787);
app.listen(port, () => console.log(`AI Decorator backend listening on ${port}`));
