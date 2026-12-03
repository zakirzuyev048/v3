struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "lime", 33, "sky", "reset", 508},
    {1, "pending", "snow", 75, "sky", "synced", 126},
    {2, "cold", "teal", 20, "slate", "idle", 265},
    {3, "queued", "onyx", 62, "slate", "ready", 404},
    {4, "reset", "sky", 7, "slate", "waiting", 22},
    {5, "merged", "amber", 49, "ochre", "open", 161},
    {6, "open", "ochre", 91, "ochre", "closed", 300},
    {7, "reset", "ivory", 67, "ochre", "warm", 470},
    {8, "merged", "plum", 12, "ochre", "active", 88},
    {9, "open", "lime", 54, "cyan", "cold", 227},
    {10, "synced", "snow", 96, "cyan", "merged", 366},
    {11, "flushed", "teal", 41, "cyan", "flushed", 505},
    {12, "closed", "onyx", 83, "cyan", "loaded", 123},
    {13, "idle", "slate", 28, "mint", "pending", 262},
    {14, "flushed", "piper", 4, "mint", "reset", 432},
};
                                      