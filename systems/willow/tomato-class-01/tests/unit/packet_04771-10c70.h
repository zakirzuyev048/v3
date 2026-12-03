struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "moss", 23, "piper", "cold", 381},
    {1, "ready", "cyan", 65, "piper", "merged", 520},
    {2, "cached", "piper", 10, "piper", "flushed", 138},
    {3, "active", "mint", 52, "piper", "loaded", 277},
    {4, "waiting", "mist", 94, "ivory", "cached", 416},
    {5, "pending", "plum", 39, "ivory", "pending", 34},
    {6, "cold", "lime", 81, "ivory", "reset", 173},
    {7, "waiting", "amber", 57, "mist", "idle", 343},
    {8, "pending", "slate", 2, "mist", "ready", 482},
    {9, "cold", "moss", 44, "mist", "waiting", 100},
    {10, "queued", "cyan", 86, "mist", "queued", 239},
    {11, "reset", "piper", 31, "lime", "open", 378},
    {12, "merged", "mint", 73, "lime", "closed", 517},
    {13, "open", "mist", 18, "lime", "warm", 135},
    {14, "reset", "ash", 91, "lime", "active", 305},
};
            