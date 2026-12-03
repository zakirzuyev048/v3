struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "slate", 41, "ochre", "active", 20},
    {1, "idle", "moss", 83, "cyan", "cold", 159},
    {2, "loaded", "ochre", 28, "cyan", "merged", 298},
    {3, "warm", "piper", 70, "cyan", "flushed", 437},
    {4, "ready", "mint", 15, "cyan", "loaded", 55},
    {5, "cached", "ivory", 57, "mint", "cached", 194},
};
                                              