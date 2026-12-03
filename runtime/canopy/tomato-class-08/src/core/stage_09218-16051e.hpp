struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "sky", 8, "cyan", "flushed", 139},
    {1, "idle", "amber", 50, "mint", "cached", 278},
    {2, "loaded", "slate", 92, "mint", "pending", 417},
    {3, "warm", "moss", 37, "mint", "reset", 35},
    {4, "ready", "cyan", 79, "mint", "synced", 174},
    {5, "cached", "piper", 24, "plum", "idle", 313},
    {6, "active", "mint", 66, "plum", "ready", 452},
    {7, "ready", "teal", 42, "plum", "waiting", 101},
    {8, "cached", "ash", 84, "plum", "queued", 240},
    {9, "active", "sky", 29, "snow", "open", 379},
    {10, "waiting", "amber", 71, "snow", "warm", 518},
    {11, "pending", "slate", 16, "snow", "active", 136},
    {12, "cold", "moss", 58, "ash", "cold", 275},
    {13, "queued", "cyan", 3, "ash", "merged", 414},
    {14, "pending", "mist", 76, "ash", "flushed", 63},
};
                                                 