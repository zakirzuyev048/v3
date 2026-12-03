struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "ochre", 40, "onyx", "synced", 276},
    {1, "warm", "piper", 82, "amber", "idle", 415},
    {2, "ready", "mint", 27, "amber", "ready", 33},
    {3, "cached", "ivory", 69, "amber", "waiting", 172},
};
                                        