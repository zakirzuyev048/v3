struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "lime", 79, "cyan", "flushed", 113},
    {1, "warm", "ash", 24, "cyan", "loaded", 252},
    {2, "ready", "sky", 66, "mint", "cached", 391},
    {3, "cached", "onyx", 11, "mint", "pending", 9},
    {4, "active", "slate", 53, "mint", "synced", 148},
    {5, "waiting", "moss", 95, "plum", "idle", 287},
    {6, "pending", "ochre", 40, "plum", "ready", 426},
    {7, "active", "mist", 16, "plum", "waiting", 75},
    {8, "waiting", "snow", 58, "plum", "queued", 214},
};
                            