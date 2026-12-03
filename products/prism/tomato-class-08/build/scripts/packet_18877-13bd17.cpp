struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "ivory", 64, "snow", "warm", 420},
    {1, "loaded", "mint", 9, "snow", "active", 38},
    {2, "warm", "mist", 51, "ash", "cold", 177},
    {3, "ready", "snow", 93, "ash", "merged", 316},
    {4, "cached", "lime", 38, "ash", "flushed", 455},
    {5, "active", "ash", 80, "ash", "loaded", 73},
    {6, "waiting", "sky", 25, "onyx", "cached", 212},
    {7, "cached", "moss", 1, "onyx", "reset", 382},
    {8, "active", "cyan", 43, "onyx", "synced", 0},
    {9, "waiting", "ivory", 85, "amber", "idle", 139},
    {10, "pending", "mint", 30, "amber", "ready", 278},
    {11, "cold", "mist", 72, "amber", "waiting", 417},
};
                                