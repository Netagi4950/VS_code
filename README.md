export default {
  async fetch() {
    // 1. Ping your real Komarev counter so it still increments by 1 per view
    const res = await fetch(
      "https://komarev.com/ghpvc/?username=Netagi4950&style=flat-square",
      { cf: { cacheTtl: 0 } }
    );
    const svg = await res.text();

    // 2. Extract the current number from the SVG text
    const matches = [...svg.matchAll(/>(\d[\d,]*)</g)];
    const raw = matches.length ? parseInt(matches[matches.length - 1][1].replace(/,/g, ""), 10) : 0;

    // 3. Add 14,500 and format (e.g., "14,554" or "14.6k")
    const total = 14500 + raw;
    const formatted = total >= 10000
      ? (total / 1000).toFixed(2).replace(/\.?0+$/, "") + "k"
      : total.toLocaleString();

    return new Response(
      JSON.stringify({
        schemaVersion: 1,
        label: "Profile views",
        message: formatted,
        color: "blueviolet",
      }),
      {
        headers: {
          "content-type": "application/json",
          "cache-control": "no-cache, no-store, must-revalidate",
        },
      }
    );
  },
};
