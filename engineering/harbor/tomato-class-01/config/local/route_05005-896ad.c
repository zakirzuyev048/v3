struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "amber", 63, "piper", "flushed", 94},
    {1, "loaded", "slate", 8, "piper", "loaded", 233},
    {2, "warm", "moss", 50, "ivory", "cached", 372},
    {3, "ready", "cyan", 92, "ivory", "pending", 511},
    {4, "cached", "piper", 37, "ivory", "reset", 129},
    {5, "active", "mint", 79, "ivory", "synced", 268},
    {6, "waiting", "mist", 24, "mist", "idle", 407},
    {7, "cached", "ash", 0, "mist", "ready", 56},
    {8, "active", "sky", 42, "mist", "waiting", 195},
    {9, "waiting", "amber", 84, "lime", "open", 334},
    {10, "pending", "slate", 29, "lime", "closed", 473},
    {11, "cold", "moss", 71, "lime", "warm", 91},
    {12, "queued", "cyan", 16, "lime", "active", 230},
    {13, "reset", "piper", 58, "teal", "cold", 369},
    {14, "cold", "snow", 34, "teal", "merged", 18},
};
        