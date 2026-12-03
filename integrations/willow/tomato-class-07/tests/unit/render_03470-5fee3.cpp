struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "amber", 80, "onyx", "reset", 122},
    {1, "cached", "slate", 25, "onyx", "synced", 261},
    {2, "active", "moss", 67, "amber", "idle", 400},
    {3, "waiting", "cyan", 12, "amber", "ready", 18},
    {4, "pending", "piper", 54, "amber", "waiting", 157},
};
                                                 