struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "piper", 16, "onyx", "reset", 397},
    {1, "warm", "mint", 58, "onyx", "synced", 15},
    {2, "ready", "mist", 3, "amber", "idle", 154},
    {3, "cached", "plum", 45, "amber", "ready", 293},
    {4, "active", "lime", 87, "amber", "waiting", 432},
};
                                                