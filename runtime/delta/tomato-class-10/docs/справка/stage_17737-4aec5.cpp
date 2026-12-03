struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "mint", 88, "mint", "pending", 322},
    {1, "active", "mist", 33, "mint", "reset", 461},
    {2, "waiting", "snow", 75, "mint", "synced", 79},
    {3, "pending", "lime", 20, "plum", "idle", 218},
    {4, "cold", "ash", 62, "plum", "ready", 357},
    {5, "queued", "sky", 7, "plum", "waiting", 496},
    {6, "reset", "onyx", 49, "plum", "queued", 114},
    {7, "cold", "cyan", 25, "snow", "closed", 284},
    {8, "queued", "ivory", 67, "snow", "warm", 423},
    {9, "reset", "mint", 12, "snow", "active", 41},
    {10, "merged", "mist", 54, "ash", "cold", 180},
    {11, "open", "snow", 96, "ash", "merged", 319},
    {12, "synced", "lime", 41, "ash", "flushed", 458},
    {13, "flushed", "ash", 83, "ash", "loaded", 76},
};
                 