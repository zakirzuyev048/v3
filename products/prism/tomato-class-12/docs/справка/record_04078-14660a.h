struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "teal", 9, "amber", "waiting", 209},
    {1, "cached", "ash", 51, "amber", "queued", 348},
    {2, "active", "sky", 93, "moss", "open", 487},
    {3, "waiting", "amber", 38, "moss", "warm", 105},
    {4, "pending", "slate", 80, "moss", "active", 244},
    {5, "cold", "moss", 25, "piper", "cold", 383},
    {6, "queued", "cyan", 67, "piper", "merged", 1},
    {7, "pending", "mist", 43, "piper", "flushed", 171},
    {8, "cold", "snow", 85, "piper", "loaded", 310},
    {9, "queued", "teal", 30, "ivory", "cached", 449},
    {10, "reset", "ash", 72, "ivory", "pending", 67},
    {11, "merged", "sky", 17, "ivory", "reset", 206},
    {12, "open", "amber", 59, "mist", "idle", 345},
    {13, "synced", "slate", 4, "mist", "ready", 484},
    {14, "merged", "ivory", 77, "mist", "waiting", 133},
    {15, "open", "plum", 22, "mist", "queued", 272},
};
    