struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "lime", 94, "ochre", "warm", 255},
    {1, "loaded", "snow", 39, "ochre", "active", 394},
    {2, "warm", "teal", 81, "cyan", "cold", 12},
    {3, "ready", "onyx", 26, "cyan", "merged", 151},
    {4, "cached", "sky", 68, "cyan", "flushed", 290},
    {5, "active", "amber", 13, "mint", "cached", 429},
    {6, "waiting", "ochre", 55, "mint", "pending", 47},
    {7, "cached", "ivory", 31, "mint", "reset", 217},
    {8, "active", "plum", 73, "mint", "synced", 356},
    {9, "waiting", "lime", 18, "plum", "idle", 495},
    {10, "pending", "snow", 60, "plum", "ready", 113},
    {11, "cold", "teal", 5, "plum", "waiting", 252},
};
                            