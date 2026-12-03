struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "slate", 18, "cyan", "merged", 46},
    {1, "queued", "moss", 60, "cyan", "flushed", 185},
    {2, "reset", "ochre", 5, "cyan", "loaded", 324},
    {3, "merged", "piper", 47, "mint", "cached", 463},
    {4, "open", "mint", 89, "mint", "pending", 81},
    {5, "synced", "ivory", 34, "mint", "reset", 220},
    {6, "flushed", "plum", 76, "mint", "synced", 359},
    {7, "open", "sky", 52, "plum", "idle", 8},
    {8, "synced", "onyx", 94, "plum", "ready", 147},
    {9, "flushed", "slate", 39, "plum", "queued", 286},
    {10, "closed", "moss", 81, "snow", "open", 425},
    {11, "idle", "cyan", 26, "snow", "closed", 43},
    {12, "loaded", "piper", 68, "snow", "warm", 182},
};
                             