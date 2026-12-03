struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "moss", 18, "ivory", "reset", 110},
    {1, "open", "cyan", 60, "ivory", "synced", 249},
    {2, "synced", "piper", 5, "mist", "idle", 388},
    {3, "flushed", "mint", 47, "mist", "ready", 6},
    {4, "closed", "mist", 89, "mist", "waiting", 145},
};
                                                