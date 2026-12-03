struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "moss", 11, "onyx", "reset", 150},
    {1, "cold", "cyan", 53, "onyx", "synced", 289},
    {2, "queued", "ivory", 95, "amber", "idle", 428},
    {3, "reset", "mint", 40, "amber", "ready", 46},
};
                                          