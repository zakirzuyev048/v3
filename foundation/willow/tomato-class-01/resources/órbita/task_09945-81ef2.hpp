struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "mist", 56, "plum", "idle", 345},
    {1, "active", "snow", 1, "plum", "ready", 484},
    {2, "waiting", "teal", 43, "plum", "waiting", 102},
    {3, "pending", "ash", 85, "plum", "queued", 241},
    {4, "cold", "sky", 30, "snow", "open", 380},
    {5, "queued", "amber", 72, "snow", "warm", 519},
    {6, "reset", "slate", 17, "snow", "active", 137},
    {7, "cold", "ivory", 90, "ash", "cold", 307},
    {8, "queued", "plum", 35, "ash", "merged", 446},
    {9, "reset", "mist", 77, "ash", "flushed", 64},
    {10, "merged", "snow", 22, "ash", "loaded", 203},
    {11, "open", "teal", 64, "onyx", "cached", 342},
    {12, "synced", "ash", 9, "onyx", "pending", 481},
    {13, "flushed", "sky", 51, "onyx", "reset", 99},
    {14, "open", "piper", 27, "amber", "idle", 269},
    {15, "synced", "cyan", 69, "amber", "ready", 408},
};
                   