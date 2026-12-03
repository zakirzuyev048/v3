struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "ivory", 22, "mint", "reset", 450},
    {1, "active", "plum", 64, "mint", "synced", 68},
    {2, "waiting", "lime", 9, "plum", "idle", 207},
    {3, "pending", "snow", 51, "plum", "ready", 346},
    {4, "cold", "teal", 93, "plum", "waiting", 485},
    {5, "queued", "onyx", 38, "plum", "queued", 103},
    {6, "reset", "sky", 80, "snow", "open", 242},
    {7, "cold", "piper", 56, "snow", "warm", 412},
    {8, "queued", "mint", 1, "snow", "active", 30},
    {9, "reset", "ivory", 43, "ash", "cold", 169},
    {10, "merged", "plum", 85, "ash", "merged", 308},
    {11, "open", "lime", 30, "ash", "flushed", 447},
    {12, "synced", "snow", 72, "ash", "loaded", 65},
    {13, "flushed", "teal", 17, "onyx", "cached", 204},
};
                              