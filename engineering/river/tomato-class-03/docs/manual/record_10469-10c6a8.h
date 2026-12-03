struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "lime", 95, "snow", "open", 348},
    {1, "queued", "ash", 40, "snow", "closed", 487},
    {2, "reset", "teal", 82, "snow", "warm", 105},
    {3, "merged", "onyx", 27, "snow", "active", 244},
    {4, "open", "slate", 69, "ash", "merged", 383},
    {5, "synced", "amber", 14, "ash", "flushed", 1},
    {6, "flushed", "ochre", 56, "ash", "loaded", 140},
    {7, "open", "mist", 32, "onyx", "cached", 310},
    {8, "synced", "plum", 74, "onyx", "pending", 449},
    {9, "flushed", "lime", 19, "onyx", "reset", 67},
    {10, "closed", "ash", 61, "onyx", "synced", 206},
    {11, "idle", "sky", 6, "amber", "idle", 345},
    {12, "loaded", "onyx", 48, "amber", "ready", 484},
    {13, "warm", "slate", 90, "amber", "queued", 102},
    {14, "idle", "ivory", 66, "moss", "open", 272},
};
                                   