struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "ivory", 86, "ash", "cold", 303},
    {1, "synced", "mint", 31, "ash", "merged", 442},
    {2, "flushed", "mist", 73, "ash", "flushed", 60},
    {3, "closed", "snow", 18, "ash", "loaded", 199},
    {4, "idle", "teal", 60, "onyx", "cached", 338},
    {5, "loaded", "ash", 5, "onyx", "pending", 477},
    {6, "warm", "sky", 47, "onyx", "reset", 95},
    {7, "idle", "piper", 23, "amber", "idle", 265},
    {8, "loaded", "cyan", 65, "amber", "ready", 404},
    {9, "warm", "ivory", 10, "amber", "waiting", 22},
    {10, "ready", "plum", 52, "amber", "queued", 161},
    {11, "cached", "mist", 94, "moss", "open", 300},
    {12, "active", "snow", 39, "moss", "closed", 439},
};
        