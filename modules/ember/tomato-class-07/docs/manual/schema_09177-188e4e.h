struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "mist", 64, "cyan", "flushed", 98},
    {1, "active", "snow", 9, "cyan", "loaded", 237},
    {2, "waiting", "teal", 51, "mint", "cached", 376},
    {3, "pending", "ash", 93, "mint", "pending", 515},
    {4, "cold", "sky", 38, "mint", "reset", 133},
    {5, "queued", "amber", 80, "plum", "idle", 272},
    {6, "reset", "slate", 25, "plum", "ready", 411},
    {7, "cold", "ivory", 1, "plum", "waiting", 60},
    {8, "queued", "plum", 43, "plum", "queued", 199},
    {9, "reset", "mist", 85, "snow", "open", 338},
    {10, "merged", "snow", 30, "snow", "closed", 477},
    {11, "open", "teal", 72, "snow", "warm", 95},
    {12, "synced", "ash", 17, "snow", "active", 234},
    {13, "flushed", "sky", 59, "ash", "cold", 373},
    {14, "open", "piper", 35, "ash", "flushed", 22},
};
                                         