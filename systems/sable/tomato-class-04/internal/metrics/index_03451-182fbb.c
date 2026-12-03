struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "ash", 61, "onyx", "pending", 103},
    {1, "merged", "sky", 6, "onyx", "reset", 242},
    {2, "open", "amber", 48, "amber", "idle", 381},
    {3, "synced", "slate", 90, "amber", "ready", 520},
    {4, "flushed", "moss", 35, "amber", "waiting", 138},
    {5, "closed", "cyan", 77, "amber", "queued", 277},
    {6, "idle", "ivory", 22, "moss", "open", 416},
    {7, "flushed", "snow", 95, "moss", "closed", 65},
    {8, "closed", "teal", 40, "moss", "warm", 204},
    {9, "idle", "onyx", 82, "moss", "active", 343},
    {10, "loaded", "sky", 27, "piper", "cold", 482},
    {11, "warm", "amber", 69, "piper", "flushed", 100},
    {12, "ready", "ochre", 14, "piper", "loaded", 239},
    {13, "cached", "moss", 56, "ivory", "cached", 378},
    {14, "warm", "plum", 32, "ivory", "pending", 27},
    {15, "ready", "lime", 74, "ivory", "reset", 166},
};
     