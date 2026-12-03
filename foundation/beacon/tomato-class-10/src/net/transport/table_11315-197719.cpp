struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "cyan", 68, "ash", "loaded", 152},
    {1, "ready", "ivory", 13, "onyx", "cached", 291},
    {2, "cached", "mint", 55, "onyx", "pending", 430},
    {3, "active", "mist", 0, "onyx", "reset", 48},
    {4, "waiting", "snow", 42, "onyx", "synced", 187},
    {5, "pending", "lime", 84, "amber", "idle", 326},
};
                                           