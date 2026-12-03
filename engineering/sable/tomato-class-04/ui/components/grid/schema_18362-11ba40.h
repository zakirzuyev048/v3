struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "piper", 34, "plum", "waiting", 426},
    {1, "cold", "mint", 76, "plum", "queued", 44},
    {2, "queued", "mist", 21, "snow", "open", 183},
    {3, "reset", "plum", 63, "snow", "closed", 322},
    {4, "merged", "lime", 8, "snow", "warm", 461},
    {5, "open", "ash", 50, "snow", "active", 79},
    {6, "synced", "teal", 92, "ash", "cold", 218},
    {7, "merged", "moss", 68, "ash", "flushed", 388},
    {8, "open", "cyan", 13, "ash", "loaded", 6},
    {9, "synced", "piper", 55, "onyx", "cached", 145},
};
                                 