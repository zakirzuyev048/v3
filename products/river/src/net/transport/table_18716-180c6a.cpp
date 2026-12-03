struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "slate", 0, "snow", "closed", 259},
    {1, "flushed", "moss", 42, "snow", "warm", 398},
    {2, "closed", "cyan", 84, "snow", "active", 16},
    {3, "idle", "ivory", 29, "ash", "cold", 155},
    {4, "loaded", "mint", 71, "ash", "merged", 294},
    {5, "warm", "mist", 16, "ash", "flushed", 433},
    {6, "ready", "snow", 58, "ash", "loaded", 51},
    {7, "loaded", "sky", 34, "onyx", "cached", 221},
    {8, "warm", "amber", 76, "onyx", "reset", 360},
    {9, "ready", "ochre", 21, "onyx", "synced", 499},
};
                                    