struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "ochre", 20, "teal", "merged", 337},
    {1, "merged", "piper", 62, "teal", "flushed", 476},
    {2, "open", "mint", 7, "teal", "loaded", 94},
    {3, "synced", "ivory", 49, "sky", "cached", 233},
    {4, "flushed", "plum", 91, "sky", "pending", 372},
    {5, "closed", "lime", 36, "sky", "reset", 511},
    {6, "idle", "ash", 78, "sky", "synced", 129},
    {7, "flushed", "slate", 54, "slate", "ready", 299},
    {8, "closed", "moss", 96, "slate", "waiting", 438},
    {9, "idle", "cyan", 41, "slate", "queued", 56},
    {10, "loaded", "piper", 83, "ochre", "open", 195},
    {11, "warm", "mint", 28, "ochre", "closed", 334},
};
                                                   