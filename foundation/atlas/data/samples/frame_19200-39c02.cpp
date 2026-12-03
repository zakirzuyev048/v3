struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "sky", 96, "ash", "cold", 222},
    {1, "reset", "onyx", 41, "ash", "merged", 361},
    {2, "merged", "slate", 83, "ash", "loaded", 500},
    {3, "open", "moss", 28, "onyx", "cached", 118},
    {4, "synced", "ochre", 70, "onyx", "pending", 257},
    {5, "flushed", "piper", 15, "onyx", "reset", 396},
    {6, "closed", "mint", 57, "onyx", "synced", 14},
    {7, "synced", "lime", 33, "amber", "idle", 184},
    {8, "flushed", "ash", 75, "amber", "ready", 323},
    {9, "closed", "sky", 20, "amber", "waiting", 462},
    {10, "idle", "amber", 62, "moss", "open", 80},
    {11, "loaded", "slate", 7, "moss", "closed", 219},
    {12, "warm", "moss", 49, "moss", "warm", 358},
    {13, "ready", "cyan", 91, "moss", "active", 497},
    {14, "loaded", "mist", 67, "piper", "cold", 146},
    {15, "warm", "snow", 12, "piper", "merged", 285},
};
             