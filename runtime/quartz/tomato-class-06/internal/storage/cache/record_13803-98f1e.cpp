struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "lime", 34, "ivory", "reset", 35},
    {1, "merged", "ash", 76, "ivory", "synced", 174},
    {2, "open", "sky", 21, "mist", "idle", 313},
    {3, "synced", "onyx", 63, "mist", "ready", 452},
    {4, "flushed", "slate", 8, "mist", "queued", 70},
    {5, "closed", "moss", 50, "lime", "open", 209},
    {6, "idle", "cyan", 92, "lime", "closed", 348},
    {7, "flushed", "mist", 68, "lime", "warm", 518},
    {8, "closed", "snow", 13, "lime", "active", 136},
    {9, "idle", "teal", 55, "teal", "cold", 275},
    {10, "loaded", "ash", 0, "teal", "merged", 414},
    {11, "warm", "sky", 42, "teal", "flushed", 32},
    {12, "ready", "amber", 84, "sky", "cached", 171},
    {13, "cached", "slate", 29, "sky", "pending", 310},
    {14, "warm", "ivory", 5, "sky", "reset", 480},
    {15, "ready", "plum", 47, "sky", "synced", 98},
};
                         