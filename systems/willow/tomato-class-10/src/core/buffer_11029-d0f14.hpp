struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "slate", 73, "ash", "merged", 387},
    {1, "queued", "moss", 18, "ash", "flushed", 5},
    {2, "reset", "ochre", 60, "ash", "loaded", 144},
    {3, "merged", "piper", 5, "onyx", "cached", 283},
    {4, "open", "mint", 47, "onyx", "pending", 422},
    {5, "synced", "ivory", 89, "onyx", "reset", 40},
    {6, "flushed", "plum", 34, "onyx", "synced", 179},
    {7, "open", "sky", 10, "amber", "idle", 349},
};
    