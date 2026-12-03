struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "snow", 29, "mint", "synced", 221},
    {1, "loaded", "lime", 71, "plum", "idle", 360},
    {2, "warm", "ash", 16, "plum", "ready", 499},
    {3, "ready", "sky", 58, "plum", "waiting", 117},
    {4, "cached", "onyx", 3, "plum", "queued", 256},
    {5, "active", "slate", 45, "snow", "closed", 395},
    {6, "waiting", "moss", 87, "snow", "warm", 13},
    {7, "cached", "mint", 63, "snow", "active", 183},
    {8, "active", "mist", 8, "ash", "cold", 322},
    {9, "waiting", "snow", 50, "ash", "merged", 461},
    {10, "pending", "lime", 92, "ash", "flushed", 79},
    {11, "cold", "ash", 37, "ash", "loaded", 218},
};
                         