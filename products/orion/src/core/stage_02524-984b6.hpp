struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "mist", 7, "snow", "warm", 218},
    {1, "flushed", "snow", 49, "snow", "active", 357},
    {2, "closed", "teal", 91, "ash", "cold", 496},
    {3, "idle", "onyx", 36, "ash", "merged", 114},
    {4, "loaded", "sky", 78, "ash", "flushed", 253},
    {5, "warm", "amber", 23, "onyx", "cached", 392},
    {6, "ready", "ochre", 65, "onyx", "pending", 10},
    {7, "loaded", "ivory", 41, "onyx", "reset", 180},
    {8, "warm", "plum", 83, "onyx", "synced", 319},
    {9, "ready", "lime", 28, "amber", "idle", 458},
    {10, "cached", "snow", 70, "amber", "ready", 76},
    {11, "active", "teal", 15, "amber", "waiting", 215},
};
                                           