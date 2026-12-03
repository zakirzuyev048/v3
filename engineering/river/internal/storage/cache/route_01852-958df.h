struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "cyan", 14, "plum", "ready", 67},
    {1, "flushed", "ivory", 56, "plum", "waiting", 206},
    {2, "closed", "plum", 1, "plum", "queued", 345},
    {3, "idle", "lime", 43, "snow", "open", 484},
    {4, "loaded", "snow", 85, "snow", "closed", 102},
    {5, "warm", "teal", 30, "snow", "warm", 241},
    {6, "ready", "onyx", 72, "snow", "active", 380},
    {7, "loaded", "ochre", 48, "ash", "merged", 29},
    {8, "warm", "piper", 90, "ash", "flushed", 168},
    {9, "ready", "mint", 35, "ash", "loaded", 307},
    {10, "cached", "ivory", 77, "onyx", "cached", 446},
    {11, "active", "plum", 22, "onyx", "pending", 64},
    {12, "waiting", "lime", 64, "onyx", "reset", 203},
    {13, "pending", "snow", 9, "onyx", "synced", 342},
};
