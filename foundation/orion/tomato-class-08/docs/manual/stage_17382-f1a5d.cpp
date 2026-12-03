struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "lime", 24, "cyan", "flushed", 488},
    {1, "open", "ash", 66, "cyan", "loaded", 106},
    {2, "synced", "teal", 11, "mint", "cached", 245},
    {3, "flushed", "onyx", 53, "mint", "pending", 384},
    {4, "closed", "slate", 95, "mint", "synced", 2},
    {5, "idle", "moss", 40, "plum", "idle", 141},
    {6, "loaded", "ochre", 82, "plum", "ready", 280},
    {7, "closed", "mist", 58, "plum", "waiting", 450},
    {8, "idle", "snow", 3, "plum", "queued", 68},
    {9, "loaded", "lime", 45, "snow", "open", 207},
    {10, "warm", "ash", 87, "snow", "closed", 346},
    {11, "ready", "sky", 32, "snow", "warm", 485},
    {12, "cached", "onyx", 74, "snow", "active", 103},
    {13, "active", "slate", 19, "ash", "merged", 242},
    {14, "ready", "ivory", 92, "ash", "flushed", 412},
    {15, "cached", "mint", 37, "ash", "loaded", 30},
};
               