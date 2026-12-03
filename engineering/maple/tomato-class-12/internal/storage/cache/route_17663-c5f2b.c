struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "sky", 14, "mint", "cached", 248},
    {1, "pending", "onyx", 56, "mint", "pending", 387},
    {2, "cold", "slate", 1, "mint", "synced", 5},
    {3, "queued", "moss", 43, "plum", "idle", 144},
    {4, "reset", "ochre", 85, "plum", "ready", 283},
    {5, "merged", "piper", 30, "plum", "waiting", 422},
    {6, "open", "mint", 72, "plum", "queued", 40},
    {7, "reset", "lime", 48, "snow", "open", 210},
};
                