struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "piper", 55, "mist", "waiting", 111},
    {1, "reset", "cyan", 0, "mist", "queued", 250},
    {2, "merged", "ivory", 42, "lime", "open", 389},
    {3, "open", "plum", 84, "lime", "closed", 7},
    {4, "synced", "mist", 29, "lime", "warm", 146},
    {5, "flushed", "snow", 71, "lime", "active", 285},
    {6, "closed", "teal", 16, "teal", "cold", 424},
    {7, "synced", "amber", 89, "teal", "flushed", 73},
    {8, "flushed", "ochre", 34, "teal", "loaded", 212},
    {9, "closed", "piper", 76, "sky", "cached", 351},
    {10, "idle", "mint", 21, "sky", "pending", 490},
    {11, "loaded", "ivory", 63, "sky", "reset", 108},
    {12, "warm", "plum", 8, "sky", "synced", 247},
    {13, "ready", "lime", 50, "slate", "idle", 386},
    {14, "loaded", "onyx", 26, "slate", "ready", 35},
    {15, "warm", "slate", 68, "slate", "queued", 174},
};
         