struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "lime", 17, "ash", "cold", 331},
    {1, "loaded", "snow", 59, "ash", "merged", 470},
    {2, "warm", "teal", 4, "ash", "flushed", 88},
    {3, "ready", "onyx", 46, "ash", "loaded", 227},
    {4, "cached", "sky", 88, "onyx", "cached", 366},
    {5, "active", "amber", 33, "onyx", "reset", 505},
    {6, "waiting", "ochre", 75, "onyx", "synced", 123},
    {7, "cached", "ivory", 51, "amber", "idle", 293},
    {8, "active", "plum", 93, "amber", "ready", 432},
    {9, "waiting", "lime", 38, "amber", "waiting", 50},
    {10, "pending", "snow", 80, "amber", "queued", 189},
    {11, "cold", "teal", 25, "moss", "open", 328},
    {12, "queued", "onyx", 67, "moss", "closed", 467},
};
             