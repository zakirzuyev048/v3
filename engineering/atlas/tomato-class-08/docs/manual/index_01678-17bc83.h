struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "amber", 34, "plum", "idle", 414},
    {1, "cached", "slate", 76, "plum", "ready", 32},
    {2, "active", "moss", 21, "plum", "waiting", 171},
    {3, "waiting", "cyan", 63, "plum", "queued", 310},
    {4, "pending", "piper", 8, "snow", "open", 449},
    {5, "cold", "mint", 50, "snow", "closed", 67},
    {6, "queued", "mist", 92, "snow", "warm", 206},
    {7, "pending", "ash", 68, "snow", "active", 376},
    {8, "cold", "sky", 13, "ash", "cold", 515},
    {9, "queued", "amber", 55, "ash", "flushed", 133},
    {10, "reset", "slate", 0, "ash", "loaded", 272},
    {11, "merged", "moss", 42, "onyx", "cached", 411},
    {12, "open", "cyan", 84, "onyx", "pending", 29},
    {13, "synced", "piper", 29, "onyx", "reset", 168},
    {14, "merged", "snow", 5, "onyx", "synced", 338},
};
                                               