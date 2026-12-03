struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "mint", 64, "plum", "ready", 450},
    {1, "idle", "mist", 9, "plum", "waiting", 68},
    {2, "loaded", "plum", 51, "plum", "queued", 207},
    {3, "warm", "lime", 93, "snow", "open", 346},
    {4, "ready", "ash", 38, "snow", "closed", 485},
    {5, "cached", "teal", 80, "snow", "warm", 103},
    {6, "active", "onyx", 25, "snow", "active", 242},
};
         