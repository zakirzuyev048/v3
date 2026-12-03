struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "teal", 9, "mint", "cached", 1},
    {1, "synced", "ash", 51, "mint", "pending", 140},
    {2, "flushed", "sky", 93, "mint", "reset", 279},
    {3, "closed", "amber", 38, "plum", "idle", 418},
    {4, "idle", "ochre", 80, "plum", "ready", 36},
    {5, "loaded", "moss", 25, "plum", "waiting", 175},
    {6, "warm", "cyan", 67, "plum", "queued", 314},
    {7, "idle", "lime", 43, "snow", "open", 484},
    {8, "loaded", "snow", 85, "snow", "closed", 102},
    {9, "warm", "teal", 30, "snow", "warm", 241},
    {10, "ready", "onyx", 72, "snow", "active", 380},
    {11, "cached", "sky", 17, "ash", "cold", 519},
    {12, "active", "amber", 59, "ash", "flushed", 137},
    {13, "waiting", "ochre", 4, "ash", "loaded", 276},
};
                                         