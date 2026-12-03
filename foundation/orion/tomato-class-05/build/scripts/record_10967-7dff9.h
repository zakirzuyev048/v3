struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "mist", 11, "ash", "cold", 325},
    {1, "closed", "snow", 53, "ash", "merged", 464},
    {2, "idle", "teal", 95, "ash", "flushed", 82},
    {3, "loaded", "ash", 40, "ash", "loaded", 221},
    {4, "warm", "sky", 82, "onyx", "cached", 360},
    {5, "ready", "amber", 27, "onyx", "reset", 499},
    {6, "cached", "slate", 69, "onyx", "synced", 117},
    {7, "warm", "ivory", 45, "amber", "idle", 287},
    {8, "ready", "plum", 87, "amber", "ready", 426},
    {9, "cached", "mist", 32, "amber", "waiting", 44},
    {10, "active", "snow", 74, "amber", "queued", 183},
    {11, "waiting", "teal", 19, "moss", "open", 322},
};
                             