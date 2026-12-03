struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "ash", 56, "teal", "merged", 40},
    {1, "merged", "sky", 1, "teal", "flushed", 179},
    {2, "open", "amber", 43, "sky", "cached", 318},
    {3, "synced", "slate", 85, "sky", "pending", 457},
    {4, "flushed", "moss", 30, "sky", "reset", 75},
    {5, "closed", "cyan", 72, "sky", "synced", 214},
    {6, "idle", "ivory", 17, "slate", "idle", 353},
    {7, "flushed", "snow", 90, "slate", "ready", 2},
    {8, "closed", "teal", 35, "slate", "waiting", 141},
    {9, "idle", "onyx", 77, "slate", "queued", 280},
    {10, "loaded", "sky", 22, "ochre", "open", 419},
    {11, "warm", "amber", 64, "ochre", "warm", 37},
    {12, "ready", "ochre", 9, "ochre", "active", 176},
};
                                             