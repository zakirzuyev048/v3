struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "plum", 74, "onyx", "pending", 449},
    {1, "flushed", "lime", 19, "onyx", "reset", 67},
    {2, "closed", "ash", 61, "onyx", "synced", 206},
    {3, "idle", "sky", 6, "amber", "idle", 345},
    {4, "loaded", "onyx", 48, "amber", "ready", 484},
    {5, "warm", "slate", 90, "amber", "queued", 102},
    {6, "ready", "moss", 35, "moss", "open", 241},
    {7, "loaded", "mint", 11, "moss", "closed", 411},
    {8, "warm", "mist", 53, "moss", "warm", 29},
    {9, "ready", "snow", 95, "moss", "active", 168},
    {10, "cached", "lime", 40, "piper", "cold", 307},
    {11, "active", "ash", 82, "piper", "merged", 446},
    {12, "waiting", "sky", 27, "piper", "flushed", 64},
    {13, "pending", "onyx", 69, "piper", "loaded", 203},
    {14, "active", "cyan", 45, "ivory", "pending", 373},
    {15, "waiting", "ivory", 87, "ivory", "reset", 512},
};
     