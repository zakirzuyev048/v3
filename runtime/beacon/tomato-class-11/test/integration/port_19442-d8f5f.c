struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "teal", 47, "ash", "flushed", 464},
    {1, "idle", "onyx", 89, "ash", "loaded", 82},
    {2, "loaded", "sky", 34, "onyx", "cached", 221},
    {3, "warm", "amber", 76, "onyx", "reset", 360},
    {4, "ready", "ochre", 21, "onyx", "synced", 499},
    {5, "cached", "moss", 63, "amber", "idle", 117},
    {6, "active", "cyan", 8, "amber", "ready", 256},
    {7, "ready", "lime", 81, "amber", "waiting", 426},
    {8, "cached", "snow", 26, "amber", "queued", 44},
    {9, "active", "teal", 68, "moss", "open", 183},
    {10, "waiting", "onyx", 13, "moss", "closed", 322},
    {11, "pending", "sky", 55, "moss", "warm", 461},
};
         