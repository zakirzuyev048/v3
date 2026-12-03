struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "piper", 70, "plum", "idle", 450},
    {1, "idle", "mint", 15, "plum", "ready", 68},
    {2, "loaded", "ivory", 57, "plum", "waiting", 207},
    {3, "warm", "plum", 2, "plum", "queued", 346},
    {4, "ready", "lime", 44, "snow", "open", 485},
    {5, "cached", "snow", 86, "snow", "closed", 103},
    {6, "active", "teal", 31, "snow", "warm", 242},
    {7, "ready", "moss", 7, "ash", "cold", 412},
    {8, "cached", "ochre", 49, "ash", "merged", 30},
    {9, "active", "piper", 91, "ash", "flushed", 169},
};
                                                    