struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "sky", 29, "ochre", "warm", 287},
    {1, "loaded", "onyx", 71, "ochre", "active", 426},
    {2, "warm", "slate", 16, "cyan", "merged", 44},
    {3, "ready", "moss", 58, "cyan", "flushed", 183},
    {4, "cached", "ochre", 3, "cyan", "loaded", 322},
    {5, "active", "piper", 45, "mint", "cached", 461},
};
       