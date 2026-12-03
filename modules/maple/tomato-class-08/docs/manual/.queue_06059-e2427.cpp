struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "moss", 50, "mist", "waiting", 106},
    {1, "merged", "cyan", 92, "mist", "queued", 245},
    {2, "open", "ivory", 37, "lime", "open", 384},
    {3, "synced", "mint", 79, "lime", "closed", 2},
    {4, "flushed", "mist", 24, "lime", "warm", 141},
    {5, "closed", "snow", 66, "lime", "active", 280},
    {6, "idle", "teal", 11, "teal", "cold", 419},
    {7, "flushed", "amber", 84, "teal", "flushed", 68},
    {8, "closed", "ochre", 29, "teal", "loaded", 207},
    {9, "idle", "piper", 71, "sky", "cached", 346},
    {10, "loaded", "cyan", 16, "sky", "pending", 485},
    {11, "warm", "ivory", 58, "sky", "reset", 103},
    {12, "ready", "plum", 3, "sky", "synced", 242},
    {13, "cached", "mist", 45, "slate", "idle", 381},
};
                                                   