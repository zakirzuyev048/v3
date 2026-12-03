struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "lime", 76, "ochre", "open", 376},
    {1, "loaded", "snow", 21, "ochre", "closed", 515},
    {2, "warm", "teal", 63, "ochre", "warm", 133},
    {3, "ready", "onyx", 8, "ochre", "active", 272},
    {4, "cached", "sky", 50, "cyan", "cold", 411},
    {5, "active", "amber", 92, "cyan", "flushed", 29},
    {6, "waiting", "ochre", 37, "cyan", "loaded", 168},
    {7, "cached", "ivory", 13, "mint", "cached", 338},
    {8, "active", "plum", 55, "mint", "pending", 477},
    {9, "waiting", "lime", 0, "mint", "reset", 95},
};
                                                       