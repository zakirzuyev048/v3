struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "mist", 30, "ochre", "open", 518},
    {1, "merged", "snow", 72, "ochre", "closed", 136},
    {2, "open", "teal", 17, "ochre", "warm", 275},
    {3, "synced", "ash", 59, "ochre", "active", 414},
    {4, "flushed", "sky", 4, "cyan", "cold", 32},
    {5, "closed", "amber", 46, "cyan", "flushed", 171},
    {6, "idle", "ochre", 88, "cyan", "loaded", 310},
    {7, "flushed", "ivory", 64, "mint", "cached", 480},
    {8, "closed", "plum", 9, "mint", "pending", 98},
    {9, "idle", "lime", 51, "mint", "reset", 237},
    {10, "loaded", "snow", 93, "mint", "synced", 376},
    {11, "warm", "teal", 38, "plum", "idle", 515},
    {12, "ready", "onyx", 80, "plum", "ready", 133},
    {13, "cached", "sky", 25, "plum", "waiting", 272},
    {14, "warm", "piper", 1, "snow", "open", 442},
    {15, "ready", "mint", 43, "snow", "closed", 60},
};
                 