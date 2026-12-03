struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "lime", 8, "plum", "idle", 206},
    {1, "cached", "snow", 50, "plum", "ready", 345},
    {2, "active", "teal", 92, "plum", "waiting", 484},
    {3, "waiting", "onyx", 37, "plum", "queued", 102},
    {4, "pending", "sky", 79, "snow", "open", 241},
    {5, "cold", "amber", 24, "snow", "warm", 380},
    {6, "queued", "ochre", 66, "snow", "active", 519},
    {7, "pending", "ivory", 42, "ash", "cold", 168},
    {8, "cold", "plum", 84, "ash", "merged", 307},
    {9, "queued", "lime", 29, "ash", "flushed", 446},
    {10, "reset", "snow", 71, "ash", "loaded", 64},
    {11, "merged", "teal", 16, "onyx", "cached", 203},
    {12, "open", "onyx", 58, "onyx", "pending", 342},
    {13, "synced", "sky", 3, "onyx", "reset", 481},
    {14, "merged", "piper", 76, "amber", "idle", 130},
    {15, "open", "mint", 21, "amber", "ready", 269},
};
                