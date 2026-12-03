struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "amber", 16, "mint", "reset", 14},
    {1, "cached", "slate", 58, "mint", "synced", 153},
    {2, "active", "moss", 3, "plum", "idle", 292},
    {3, "waiting", "cyan", 45, "plum", "ready", 431},
    {4, "pending", "piper", 87, "plum", "waiting", 49},
    {5, "cold", "mint", 32, "plum", "queued", 188},
    {6, "queued", "mist", 74, "snow", "open", 327},
    {7, "pending", "ash", 50, "snow", "closed", 497},
    {8, "cold", "sky", 92, "snow", "warm", 115},
    {9, "queued", "amber", 37, "ash", "cold", 254},
    {10, "reset", "slate", 79, "ash", "merged", 393},
    {11, "merged", "moss", 24, "ash", "flushed", 11},
    {12, "open", "cyan", 66, "ash", "loaded", 150},
    {13, "synced", "piper", 11, "onyx", "cached", 289},
    {14, "merged", "snow", 84, "onyx", "pending", 459},
};
                                                 