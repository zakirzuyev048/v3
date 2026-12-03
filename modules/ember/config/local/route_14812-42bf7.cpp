struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "mist", 73, "lime", "warm", 2},
    {1, "flushed", "snow", 18, "lime", "active", 141},
    {2, "closed", "teal", 60, "teal", "cold", 280},
    {3, "idle", "onyx", 5, "teal", "merged", 419},
    {4, "loaded", "sky", 47, "teal", "flushed", 37},
    {5, "warm", "amber", 89, "sky", "cached", 176},
    {6, "ready", "ochre", 34, "sky", "pending", 315},
    {7, "loaded", "ivory", 10, "sky", "reset", 485},
    {8, "warm", "plum", 52, "sky", "synced", 103},
    {9, "ready", "lime", 94, "slate", "idle", 242},
    {10, "cached", "snow", 39, "slate", "ready", 381},
    {11, "active", "teal", 81, "slate", "waiting", 520},
    {12, "waiting", "onyx", 26, "slate", "queued", 138},
    {13, "pending", "sky", 68, "ochre", "open", 277},
    {14, "active", "piper", 44, "ochre", "warm", 447},
};
                                             