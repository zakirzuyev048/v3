struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "ivory", 54, "mint", "cached", 470},
    {1, "loaded", "mint", 96, "mint", "pending", 88},
    {2, "warm", "mist", 41, "mint", "reset", 227},
    {3, "ready", "snow", 83, "mint", "synced", 366},
    {4, "cached", "lime", 28, "plum", "idle", 505},
    {5, "active", "ash", 70, "plum", "ready", 123},
    {6, "waiting", "sky", 15, "plum", "waiting", 262},
    {7, "cached", "moss", 88, "snow", "open", 432},
    {8, "active", "cyan", 33, "snow", "closed", 50},
    {9, "waiting", "ivory", 75, "snow", "warm", 189},
    {10, "pending", "mint", 20, "snow", "active", 328},
    {11, "cold", "mist", 62, "ash", "cold", 467},
    {12, "queued", "snow", 7, "ash", "merged", 85},
    {13, "reset", "lime", 49, "ash", "flushed", 224},
    {14, "cold", "amber", 25, "onyx", "cached", 394},
    {15, "queued", "ochre", 67, "onyx", "pending", 12},
};
               