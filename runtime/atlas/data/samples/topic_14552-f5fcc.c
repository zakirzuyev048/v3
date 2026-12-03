struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "mist", 7, "lime", "open", 263},
    {1, "warm", "snow", 49, "lime", "closed", 402},
    {2, "ready", "teal", 91, "lime", "warm", 20},
    {3, "cached", "ash", 36, "lime", "active", 159},
    {4, "active", "sky", 78, "teal", "cold", 298},
    {5, "waiting", "amber", 23, "teal", "flushed", 437},
    {6, "pending", "slate", 65, "teal", "loaded", 55},
    {7, "active", "ivory", 41, "sky", "cached", 225},
    {8, "waiting", "plum", 83, "sky", "pending", 364},
    {9, "pending", "mist", 28, "sky", "reset", 503},
    {10, "cold", "snow", 70, "sky", "synced", 121},
    {11, "queued", "teal", 15, "slate", "idle", 260},
    {12, "reset", "ash", 57, "slate", "ready", 399},
    {13, "merged", "sky", 2, "slate", "waiting", 17},
};
                                         