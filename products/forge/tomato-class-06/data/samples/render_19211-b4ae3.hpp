struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "sky", 10, "ash", "cold", 233},
    {1, "merged", "amber", 52, "ash", "flushed", 372},
    {2, "open", "ochre", 94, "ash", "loaded", 511},
    {3, "synced", "moss", 39, "onyx", "cached", 129},
    {4, "flushed", "cyan", 81, "onyx", "pending", 268},
    {5, "closed", "ivory", 26, "onyx", "reset", 407},
    {6, "idle", "plum", 68, "onyx", "synced", 25},
    {7, "flushed", "teal", 44, "amber", "idle", 195},
    {8, "closed", "onyx", 86, "amber", "ready", 334},
};
                                       