struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "teal", 16, "ochre", "warm", 516},
    {1, "active", "onyx", 58, "ochre", "active", 134},
    {2, "waiting", "slate", 3, "cyan", "merged", 273},
    {3, "pending", "amber", 45, "cyan", "flushed", 412},
    {4, "cold", "ochre", 87, "cyan", "loaded", 30},
    {5, "queued", "piper", 32, "mint", "cached", 169},
};
                                                   