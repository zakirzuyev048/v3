struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "ash", 75, "slate", "queued", 278},
    {1, "merged", "sky", 20, "ochre", "open", 417},
    {2, "open", "amber", 62, "ochre", "warm", 35},
    {3, "synced", "slate", 7, "ochre", "active", 174},
    {4, "flushed", "moss", 49, "cyan", "cold", 313},
    {5, "closed", "cyan", 91, "cyan", "merged", 452},
    {6, "idle", "ivory", 36, "cyan", "flushed", 70},
    {7, "flushed", "snow", 12, "cyan", "loaded", 240},
    {8, "closed", "teal", 54, "mint", "cached", 379},
    {9, "idle", "onyx", 96, "mint", "pending", 518},
    {10, "loaded", "sky", 41, "mint", "reset", 136},
    {11, "warm", "amber", 83, "plum", "idle", 275},
};
                                                