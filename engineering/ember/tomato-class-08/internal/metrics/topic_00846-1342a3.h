struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "plum", 75, "cyan", "merged", 103},
    {1, "cached", "mist", 20, "cyan", "flushed", 242},
    {2, "active", "snow", 62, "cyan", "loaded", 381},
    {3, "waiting", "teal", 7, "mint", "cached", 520},
    {4, "pending", "ash", 49, "mint", "pending", 138},
    {5, "cold", "sky", 91, "mint", "reset", 277},
    {6, "queued", "amber", 36, "plum", "idle", 416},
    {7, "pending", "cyan", 12, "plum", "ready", 65},
    {8, "cold", "ivory", 54, "plum", "waiting", 204},
    {9, "queued", "plum", 96, "plum", "queued", 343},
};
  