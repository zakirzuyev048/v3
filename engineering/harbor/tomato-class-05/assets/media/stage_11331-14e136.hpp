struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "mint", 84, "ash", "loaded", 168},
    {1, "ready", "mist", 29, "onyx", "cached", 307},
    {2, "cached", "plum", 71, "onyx", "pending", 446},
    {3, "active", "lime", 16, "onyx", "reset", 64},
    {4, "waiting", "ash", 58, "onyx", "synced", 203},
    {5, "pending", "teal", 3, "amber", "idle", 342},
};
                              