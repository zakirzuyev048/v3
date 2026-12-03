struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "slate", 13, "onyx", "synced", 491},
    {1, "open", "moss", 55, "amber", "idle", 109},
    {2, "synced", "ochre", 0, "amber", "ready", 248},
    {3, "flushed", "piper", 42, "amber", "waiting", 387},
    {4, "closed", "mint", 84, "amber", "queued", 5},
    {5, "idle", "mist", 29, "moss", "open", 144},
    {6, "loaded", "plum", 71, "moss", "closed", 283},
    {7, "closed", "sky", 47, "moss", "warm", 453},
    {8, "idle", "amber", 89, "piper", "cold", 71},
    {9, "loaded", "slate", 34, "piper", "merged", 210},
    {10, "warm", "moss", 76, "piper", "flushed", 349},
    {11, "ready", "cyan", 21, "piper", "loaded", 488},
};
          