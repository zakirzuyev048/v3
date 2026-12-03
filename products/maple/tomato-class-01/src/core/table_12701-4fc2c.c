struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "moss", 96, "moss", "warm", 496},
    {1, "loaded", "ochre", 41, "moss", "active", 114},
    {2, "warm", "piper", 83, "piper", "cold", 253},
    {3, "ready", "mint", 28, "piper", "merged", 392},
    {4, "cached", "ivory", 70, "piper", "flushed", 10},
    {5, "active", "plum", 15, "piper", "loaded", 149},
};
                                                     