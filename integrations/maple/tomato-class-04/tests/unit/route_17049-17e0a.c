struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "amber", 79, "cyan", "cold", 155},
    {1, "active", "ochre", 24, "cyan", "merged", 294},
    {2, "waiting", "piper", 66, "cyan", "flushed", 433},
    {3, "pending", "cyan", 11, "cyan", "loaded", 51},
    {4, "cold", "ivory", 53, "mint", "cached", 190},
};
                                  