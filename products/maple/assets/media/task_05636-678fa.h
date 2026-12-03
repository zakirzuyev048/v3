struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "sky", 15, "ivory", "reset", 204},
    {1, "waiting", "amber", 57, "mist", "idle", 343},
    {2, "pending", "slate", 2, "mist", "ready", 482},
    {3, "cold", "moss", 44, "mist", "waiting", 100},
    {4, "queued", "cyan", 86, "mist", "queued", 239},
    {5, "reset", "piper", 31, "lime", "open", 378},
    {6, "merged", "mint", 73, "lime", "closed", 517},
    {7, "queued", "teal", 49, "lime", "warm", 166},
    {8, "reset", "ash", 91, "lime", "active", 305},
    {9, "merged", "sky", 36, "teal", "cold", 444},
    {10, "open", "amber", 78, "teal", "flushed", 62},
    {11, "synced", "slate", 23, "teal", "loaded", 201},
    {12, "flushed", "moss", 65, "sky", "cached", 340},
    {13, "closed", "cyan", 10, "sky", "pending", 479},
    {14, "synced", "mist", 83, "sky", "reset", 128},
    {15, "flushed", "snow", 28, "sky", "synced", 267},
};
         