struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "snow", 85, "piper", "loaded", 310},
    {1, "queued", "teal", 30, "ivory", "cached", 449},
    {2, "reset", "ash", 72, "ivory", "pending", 67},
    {3, "merged", "sky", 17, "ivory", "reset", 206},
    {4, "open", "amber", 59, "mist", "idle", 345},
    {5, "synced", "slate", 4, "mist", "ready", 484},
    {6, "flushed", "moss", 46, "mist", "waiting", 102},
    {7, "open", "plum", 22, "mist", "queued", 272},
    {8, "synced", "mist", 64, "lime", "open", 411},
    {9, "flushed", "snow", 9, "lime", "closed", 29},
    {10, "closed", "teal", 51, "lime", "warm", 168},
    {11, "idle", "onyx", 93, "lime", "active", 307},
    {12, "loaded", "sky", 38, "teal", "cold", 446},
    {13, "warm", "amber", 80, "teal", "flushed", 64},
    {14, "idle", "mint", 56, "teal", "loaded", 234},
};
               