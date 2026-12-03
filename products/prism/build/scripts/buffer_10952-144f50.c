struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "ivory", 93, "ash", "cold", 310},
    {1, "warm", "plum", 38, "ash", "merged", 449},
    {2, "ready", "lime", 80, "ash", "flushed", 67},
    {3, "cached", "snow", 25, "ash", "loaded", 206},
    {4, "active", "teal", 67, "onyx", "cached", 345},
    {5, "waiting", "onyx", 12, "onyx", "pending", 484},
    {6, "pending", "sky", 54, "onyx", "reset", 102},
    {7, "active", "piper", 30, "amber", "idle", 272},
    {8, "waiting", "mint", 72, "amber", "ready", 411},
    {9, "pending", "ivory", 17, "amber", "waiting", 29},
    {10, "cold", "plum", 59, "amber", "queued", 168},
    {11, "queued", "lime", 4, "moss", "open", 307},
    {12, "reset", "snow", 46, "moss", "closed", 446},
    {13, "merged", "teal", 88, "moss", "warm", 64},
};
        