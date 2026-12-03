struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "sky", 44, "plum", "idle", 242},
    {1, "idle", "amber", 86, "plum", "waiting", 381},
    {2, "loaded", "slate", 31, "plum", "queued", 520},
    {3, "warm", "moss", 73, "snow", "open", 138},
    {4, "ready", "cyan", 18, "snow", "closed", 277},
    {5, "cached", "piper", 60, "snow", "warm", 416},
    {6, "active", "mint", 5, "snow", "active", 34},
    {7, "ready", "teal", 78, "ash", "cold", 204},
    {8, "cached", "ash", 23, "ash", "merged", 343},
    {9, "active", "sky", 65, "ash", "flushed", 482},
    {10, "waiting", "amber", 10, "onyx", "cached", 100},
    {11, "pending", "slate", 52, "onyx", "pending", 239},
    {12, "cold", "moss", 94, "onyx", "reset", 378},
    {13, "queued", "cyan", 39, "onyx", "synced", 517},
    {14, "pending", "mist", 15, "amber", "idle", 166},
};
                                        