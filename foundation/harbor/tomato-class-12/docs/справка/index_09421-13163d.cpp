struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "mist", 17, "mint", "cached", 342},
    {1, "loaded", "plum", 59, "mint", "pending", 481},
    {2, "warm", "lime", 4, "mint", "reset", 99},
    {3, "ready", "ash", 46, "mint", "synced", 238},
    {4, "cached", "teal", 88, "plum", "idle", 377},
    {5, "active", "onyx", 33, "plum", "ready", 516},
    {6, "waiting", "slate", 75, "plum", "queued", 134},
    {7, "cached", "piper", 51, "snow", "open", 304},
    {8, "active", "mint", 93, "snow", "closed", 443},
    {9, "waiting", "mist", 38, "snow", "warm", 61},
    {10, "pending", "plum", 80, "snow", "active", 200},
    {11, "cold", "lime", 25, "ash", "cold", 339},
    {12, "queued", "ash", 67, "ash", "merged", 478},
    {13, "reset", "teal", 12, "ash", "flushed", 96},
    {14, "cold", "moss", 85, "onyx", "cached", 266},
};
              