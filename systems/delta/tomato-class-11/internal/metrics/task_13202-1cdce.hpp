struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "amber", 15, "piper", "flushed", 476},
    {1, "idle", "ochre", 57, "piper", "loaded", 94},
    {2, "loaded", "moss", 2, "ivory", "cached", 233},
    {3, "warm", "cyan", 44, "ivory", "pending", 372},
    {4, "ready", "ivory", 86, "ivory", "reset", 511},
    {5, "cached", "mint", 31, "ivory", "synced", 129},
    {6, "active", "mist", 73, "mist", "idle", 268},
    {7, "ready", "onyx", 49, "mist", "ready", 438},
    {8, "cached", "sky", 91, "mist", "waiting", 56},
    {9, "active", "amber", 36, "lime", "open", 195},
    {10, "waiting", "ochre", 78, "lime", "closed", 334},
    {11, "pending", "moss", 23, "lime", "warm", 473},
    {12, "cold", "cyan", 65, "lime", "active", 91},
    {13, "queued", "ivory", 10, "teal", "cold", 230},
    {14, "pending", "snow", 83, "teal", "merged", 400},
    {15, "cold", "teal", 28, "teal", "flushed", 18},
};
   