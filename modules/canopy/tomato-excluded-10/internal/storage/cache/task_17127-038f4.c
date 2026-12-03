struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "lime", 60, "cyan", "cold", 233},
    {1, "closed", "ash", 5, "cyan", "merged", 372},
    {2, "idle", "sky", 47, "cyan", "flushed", 511},
    {3, "loaded", "onyx", 89, "cyan", "loaded", 129},
    {4, "warm", "slate", 34, "mint", "pending", 268},
    {5, "ready", "moss", 76, "mint", "reset", 407},
    {6, "cached", "ochre", 21, "mint", "synced", 25},
    {7, "warm", "mist", 94, "plum", "idle", 195},
};
                