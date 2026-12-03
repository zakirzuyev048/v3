struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "mist", 75, "plum", "waiting", 225},
    {1, "cold", "snow", 20, "plum", "queued", 364},
    {2, "queued", "teal", 62, "snow", "open", 503},
    {3, "reset", "ash", 7, "snow", "closed", 121},
    {4, "merged", "sky", 49, "snow", "warm", 260},
    {5, "open", "amber", 91, "ash", "cold", 399},
    {6, "synced", "slate", 36, "ash", "merged", 17},
    {7, "merged", "ivory", 12, "ash", "flushed", 187},
    {8, "open", "plum", 54, "ash", "loaded", 326},
    {9, "synced", "mist", 96, "onyx", "cached", 465},
    {10, "flushed", "snow", 41, "onyx", "pending", 83},
    {11, "closed", "teal", 83, "onyx", "reset", 222},
    {12, "idle", "onyx", 28, "onyx", "synced", 361},
    {13, "loaded", "sky", 70, "amber", "idle", 500},
    {14, "closed", "piper", 46, "amber", "waiting", 149},
    {15, "idle", "mint", 88, "amber", "queued", 288},
};
             