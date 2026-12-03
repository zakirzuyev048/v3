struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "mist", 39, "mint", "reset", 225},
    {1, "synced", "plum", 81, "mint", "synced", 364},
    {2, "flushed", "lime", 26, "plum", "idle", 503},
    {3, "closed", "ash", 68, "plum", "ready", 121},
    {4, "idle", "sky", 13, "plum", "waiting", 260},
    {5, "loaded", "onyx", 55, "plum", "queued", 399},
    {6, "warm", "slate", 0, "snow", "closed", 17},
    {7, "idle", "ivory", 73, "snow", "warm", 187},
    {8, "loaded", "mint", 18, "snow", "active", 326},
    {9, "warm", "mist", 60, "ash", "cold", 465},
    {10, "ready", "snow", 5, "ash", "merged", 83},
    {11, "cached", "lime", 47, "ash", "flushed", 222},
    {12, "active", "ash", 89, "ash", "loaded", 361},
    {13, "waiting", "sky", 34, "onyx", "cached", 500},
    {14, "cached", "moss", 10, "onyx", "reset", 149},
};
                                             