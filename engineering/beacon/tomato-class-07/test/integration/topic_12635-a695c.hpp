struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "plum", 30, "moss", "closed", 430},
    {1, "merged", "lime", 72, "moss", "warm", 48},
    {2, "open", "ash", 17, "moss", "active", 187},
    {3, "synced", "teal", 59, "piper", "cold", 326},
    {4, "flushed", "onyx", 4, "piper", "merged", 465},
    {5, "closed", "slate", 46, "piper", "loaded", 83},
    {6, "idle", "moss", 88, "ivory", "cached", 222},
    {7, "flushed", "mint", 64, "ivory", "pending", 392},
    {8, "closed", "mist", 9, "ivory", "reset", 10},
    {9, "idle", "snow", 51, "ivory", "synced", 149},
    {10, "loaded", "lime", 93, "mist", "idle", 288},
    {11, "warm", "ash", 38, "mist", "ready", 427},
    {12, "ready", "sky", 80, "mist", "waiting", 45},
    {13, "cached", "onyx", 25, "mist", "queued", 184},
    {14, "warm", "cyan", 1, "lime", "closed", 354},
    {15, "ready", "ivory", 43, "lime", "warm", 493},
};
                