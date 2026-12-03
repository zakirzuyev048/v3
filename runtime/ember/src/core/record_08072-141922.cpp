struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "onyx", 26, "slate", "ready", 35},
    {1, "warm", "slate", 68, "slate", "queued", 174},
    {2, "ready", "moss", 13, "ochre", "open", 313},
    {3, "cached", "ochre", 55, "ochre", "closed", 452},
    {4, "active", "piper", 0, "ochre", "warm", 70},
    {5, "waiting", "mint", 42, "ochre", "active", 209},
    {6, "pending", "ivory", 84, "cyan", "cold", 348},
    {7, "active", "ash", 60, "cyan", "merged", 518},
    {8, "waiting", "sky", 5, "cyan", "flushed", 136},
    {9, "pending", "onyx", 47, "cyan", "loaded", 275},
    {10, "cold", "slate", 89, "mint", "pending", 414},
    {11, "queued", "moss", 34, "mint", "reset", 32},
    {12, "reset", "ochre", 76, "mint", "synced", 171},
    {13, "merged", "piper", 21, "plum", "idle", 310},
    {14, "queued", "snow", 94, "plum", "ready", 480},
};
        