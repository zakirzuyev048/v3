struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "ivory", 79, "plum", "idle", 180},
    {1, "waiting", "plum", 24, "plum", "ready", 319},
    {2, "pending", "mist", 66, "plum", "waiting", 458},
    {3, "cold", "snow", 11, "plum", "queued", 76},
    {4, "queued", "teal", 53, "snow", "open", 215},
    {5, "reset", "ash", 95, "snow", "closed", 354},
    {6, "merged", "sky", 40, "snow", "warm", 493},
    {7, "queued", "piper", 16, "ash", "cold", 142},
    {8, "reset", "cyan", 58, "ash", "merged", 281},
    {9, "merged", "ivory", 3, "ash", "flushed", 420},
    {10, "open", "plum", 45, "ash", "loaded", 38},
    {11, "synced", "mist", 87, "onyx", "cached", 177},
    {12, "flushed", "snow", 32, "onyx", "pending", 316},
    {13, "closed", "teal", 74, "onyx", "reset", 455},
    {14, "synced", "amber", 50, "amber", "idle", 104},
};
                                                        