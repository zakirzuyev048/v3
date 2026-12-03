struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "onyx", 26, "piper", "loaded", 348},
    {1, "merged", "slate", 68, "ivory", "pending", 487},
    {2, "open", "moss", 13, "ivory", "reset", 105},
    {3, "synced", "ochre", 55, "ivory", "synced", 244},
    {4, "flushed", "piper", 0, "mist", "idle", 383},
    {5, "closed", "mint", 42, "mist", "ready", 1},
    {6, "idle", "mist", 84, "mist", "waiting", 140},
    {7, "flushed", "ash", 60, "mist", "queued", 310},
    {8, "closed", "sky", 5, "lime", "open", 449},
    {9, "idle", "amber", 47, "lime", "warm", 67},
    {10, "loaded", "slate", 89, "lime", "active", 206},
    {11, "warm", "moss", 34, "teal", "cold", 345},
    {12, "ready", "cyan", 76, "teal", "merged", 484},
    {13, "cached", "piper", 21, "teal", "flushed", 102},
    {14, "warm", "snow", 94, "teal", "loaded", 272},
    {15, "ready", "teal", 39, "sky", "cached", 411},
};
            