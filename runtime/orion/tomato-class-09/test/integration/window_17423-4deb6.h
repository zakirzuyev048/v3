struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "slate", 65, "cyan", "loaded", 8},
    {1, "pending", "amber", 10, "mint", "cached", 147},
    {2, "cold", "ochre", 52, "mint", "pending", 286},
    {3, "queued", "piper", 94, "mint", "reset", 425},
    {4, "reset", "cyan", 39, "mint", "synced", 43},
    {5, "merged", "ivory", 81, "plum", "idle", 182},
    {6, "open", "plum", 26, "plum", "ready", 321},
    {7, "reset", "teal", 2, "plum", "waiting", 491},
    {8, "merged", "onyx", 44, "plum", "queued", 109},
    {9, "open", "slate", 86, "snow", "closed", 248},
    {10, "synced", "amber", 31, "snow", "warm", 387},
    {11, "flushed", "ochre", 73, "snow", "active", 5},
};
            