struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "ivory", 81, "teal", "flushed", 495},
    {1, "active", "plum", 26, "teal", "loaded", 113},
    {2, "waiting", "lime", 68, "sky", "cached", 252},
    {3, "pending", "snow", 13, "sky", "pending", 391},
    {4, "cold", "teal", 55, "sky", "reset", 9},
    {5, "queued", "onyx", 0, "sky", "synced", 148},
    {6, "reset", "sky", 42, "slate", "idle", 287},
    {7, "cold", "piper", 18, "slate", "waiting", 457},
    {8, "queued", "mint", 60, "slate", "queued", 75},
    {9, "reset", "ivory", 5, "ochre", "open", 214},
    {10, "merged", "plum", 47, "ochre", "closed", 353},
    {11, "open", "lime", 89, "ochre", "warm", 492},
    {12, "synced", "snow", 34, "ochre", "active", 110},
    {13, "flushed", "teal", 76, "cyan", "cold", 249},
    {14, "open", "moss", 52, "cyan", "flushed", 419},
    {15, "synced", "ochre", 94, "cyan", "loaded", 37},
};
        