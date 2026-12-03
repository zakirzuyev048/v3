struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "moss", 57, "plum", "idle", 437},
    {1, "queued", "cyan", 2, "plum", "ready", 55},
    {2, "reset", "piper", 44, "plum", "waiting", 194},
    {3, "merged", "mint", 86, "plum", "queued", 333},
    {4, "open", "mist", 31, "snow", "open", 472},
    {5, "synced", "plum", 73, "snow", "closed", 90},
    {6, "flushed", "lime", 18, "snow", "warm", 229},
    {7, "open", "amber", 91, "ash", "cold", 399},
    {8, "synced", "slate", 36, "ash", "merged", 17},
    {9, "flushed", "moss", 78, "ash", "flushed", 156},
    {10, "closed", "cyan", 23, "ash", "loaded", 295},
    {11, "idle", "ivory", 65, "onyx", "cached", 434},
    {12, "loaded", "mint", 10, "onyx", "pending", 52},
    {13, "warm", "mist", 52, "onyx", "reset", 191},
};
 