struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "onyx", 58, "mint", "pending", 147},
    {1, "ready", "slate", 3, "mint", "synced", 286},
    {2, "cached", "amber", 45, "plum", "idle", 425},
    {3, "active", "ochre", 87, "plum", "ready", 43},
    {4, "waiting", "piper", 32, "plum", "waiting", 182},
};
        