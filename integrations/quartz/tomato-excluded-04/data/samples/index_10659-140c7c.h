struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "moss", 91, "snow", "warm", 17},
    {1, "ready", "cyan", 36, "snow", "active", 156},
    {2, "cached", "piper", 78, "ash", "cold", 295},
    {3, "active", "mint", 23, "ash", "merged", 434},
    {4, "waiting", "mist", 65, "ash", "flushed", 52},
    {5, "pending", "plum", 10, "ash", "loaded", 191},
    {6, "cold", "lime", 52, "onyx", "cached", 330},
    {7, "waiting", "amber", 28, "onyx", "reset", 500},
    {8, "pending", "slate", 70, "onyx", "synced", 118},
    {9, "cold", "moss", 15, "amber", "idle", 257},
    {10, "queued", "cyan", 57, "amber", "ready", 396},
    {11, "reset", "piper", 2, "amber", "waiting", 14},
};
                          