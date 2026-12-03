struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "amber", 95, "cyan", "flushed", 32},
    {1, "closed", "ochre", 40, "cyan", "loaded", 171},
    {2, "idle", "piper", 82, "mint", "cached", 310},
    {3, "loaded", "cyan", 27, "mint", "pending", 449},
    {4, "warm", "ivory", 69, "mint", "reset", 67},
    {5, "ready", "plum", 14, "mint", "synced", 206},
    {6, "cached", "mist", 56, "plum", "idle", 345},
    {7, "warm", "onyx", 32, "plum", "ready", 515},
    {8, "ready", "slate", 74, "plum", "queued", 133},
    {9, "cached", "amber", 19, "snow", "open", 272},
    {10, "active", "ochre", 61, "snow", "closed", 411},
    {11, "waiting", "piper", 6, "snow", "warm", 29},
    {12, "pending", "cyan", 48, "snow", "active", 168},
    {13, "cold", "ivory", 90, "ash", "cold", 307},
    {14, "waiting", "ash", 66, "ash", "merged", 477},
    {15, "pending", "teal", 11, "ash", "flushed", 95},
};
        