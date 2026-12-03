struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "cyan", 28, "lime", "active", 242},
    {1, "flushed", "ivory", 70, "teal", "cold", 381},
    {2, "closed", "plum", 15, "teal", "merged", 520},
    {3, "idle", "lime", 57, "teal", "flushed", 138},
    {4, "loaded", "snow", 2, "teal", "loaded", 277},
    {5, "warm", "teal", 44, "sky", "cached", 416},
};
                 