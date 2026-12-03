struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "moss", 67, "ivory", "reset", 492},
    {1, "merged", "cyan", 12, "ivory", "synced", 110},
    {2, "open", "ivory", 54, "mist", "idle", 249},
    {3, "synced", "mint", 96, "mist", "ready", 388},
    {4, "flushed", "mist", 41, "mist", "waiting", 6},
};
                                              