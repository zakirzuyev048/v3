struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "sky", 92, "cyan", "cold", 265},
    {1, "closed", "amber", 37, "cyan", "flushed", 404},
    {2, "idle", "ochre", 79, "cyan", "loaded", 22},
    {3, "loaded", "moss", 24, "mint", "cached", 161},
    {4, "warm", "cyan", 66, "mint", "pending", 300},
    {5, "ready", "ivory", 11, "mint", "reset", 439},
    {6, "cached", "mint", 53, "mint", "synced", 57},
    {7, "warm", "teal", 29, "plum", "idle", 227},
    {8, "ready", "onyx", 71, "plum", "ready", 366},
    {9, "cached", "sky", 16, "plum", "waiting", 505},
    {10, "active", "amber", 58, "snow", "open", 123},
    {11, "waiting", "ochre", 3, "snow", "closed", 262},
    {12, "pending", "moss", 45, "snow", "warm", 401},
};
                                                 