struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "mist", 8, "plum", "idle", 485},
    {1, "queued", "snow", 50, "plum", "ready", 103},
    {2, "reset", "lime", 92, "plum", "waiting", 242},
    {3, "merged", "ash", 37, "plum", "queued", 381},
    {4, "open", "sky", 79, "snow", "open", 520},
    {5, "synced", "onyx", 24, "snow", "closed", 138},
    {6, "flushed", "slate", 66, "snow", "active", 277},
    {7, "open", "ivory", 42, "ash", "cold", 447},
    {8, "synced", "mint", 84, "ash", "merged", 65},
    {9, "flushed", "mist", 29, "ash", "flushed", 204},
};
                                         