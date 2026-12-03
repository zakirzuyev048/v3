struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "snow", 49, "plum", "ready", 102},
    {1, "pending", "lime", 91, "plum", "waiting", 241},
    {2, "cold", "ash", 36, "plum", "queued", 380},
    {3, "queued", "sky", 78, "snow", "open", 519},
    {4, "reset", "onyx", 23, "snow", "closed", 137},
    {5, "merged", "slate", 65, "snow", "active", 276},
    {6, "open", "moss", 10, "ash", "cold", 415},
    {7, "reset", "mint", 83, "ash", "merged", 64},
    {8, "merged", "mist", 28, "ash", "flushed", 203},
    {9, "open", "snow", 70, "ash", "loaded", 342},
    {10, "synced", "lime", 15, "onyx", "cached", 481},
    {11, "flushed", "ash", 57, "onyx", "pending", 99},
    {12, "closed", "sky", 2, "onyx", "reset", 238},
    {13, "idle", "amber", 44, "amber", "idle", 377},
    {14, "flushed", "cyan", 20, "amber", "ready", 26},
    {15, "closed", "ivory", 62, "amber", "waiting", 165},
};
             