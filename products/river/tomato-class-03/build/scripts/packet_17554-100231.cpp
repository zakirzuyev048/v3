struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "amber", 2, "mint", "cached", 139},
    {1, "idle", "ochre", 44, "mint", "pending", 278},
    {2, "loaded", "moss", 86, "mint", "reset", 417},
    {3, "warm", "cyan", 31, "mint", "synced", 35},
    {4, "ready", "ivory", 73, "plum", "idle", 174},
    {5, "cached", "mint", 18, "plum", "ready", 313},
    {6, "active", "mist", 60, "plum", "waiting", 452},
    {7, "ready", "onyx", 36, "plum", "queued", 101},
    {8, "cached", "sky", 78, "snow", "open", 240},
    {9, "active", "amber", 23, "snow", "warm", 379},
    {10, "waiting", "ochre", 65, "snow", "active", 518},
    {11, "pending", "moss", 10, "ash", "cold", 136},
    {12, "cold", "cyan", 52, "ash", "merged", 275},
    {13, "queued", "ivory", 94, "ash", "flushed", 414},
};
        