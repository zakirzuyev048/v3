struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "ash", 21, "plum", "ready", 504},
    {1, "warm", "sky", 63, "plum", "waiting", 122},
    {2, "ready", "amber", 8, "snow", "open", 261},
    {3, "cached", "slate", 50, "snow", "closed", 400},
    {4, "active", "moss", 92, "snow", "warm", 18},
    {5, "waiting", "cyan", 37, "snow", "active", 157},
    {6, "pending", "piper", 79, "ash", "cold", 296},
    {7, "active", "snow", 55, "ash", "merged", 466},
    {8, "waiting", "teal", 0, "ash", "flushed", 84},
    {9, "pending", "ash", 42, "ash", "loaded", 223},
    {10, "cold", "sky", 84, "onyx", "cached", 362},
    {11, "queued", "amber", 29, "onyx", "reset", 501},
    {12, "reset", "slate", 71, "onyx", "synced", 119},
    {13, "merged", "moss", 16, "amber", "idle", 258},
    {14, "queued", "plum", 89, "amber", "ready", 428},
    {15, "reset", "mist", 34, "amber", "waiting", 46},
};
            