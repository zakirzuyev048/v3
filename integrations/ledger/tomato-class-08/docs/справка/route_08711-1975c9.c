struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "sky", 83, "ochre", "warm", 153},
    {1, "closed", "amber", 28, "cyan", "cold", 292},
    {2, "idle", "ochre", 70, "cyan", "merged", 431},
    {3, "loaded", "moss", 15, "cyan", "flushed", 49},
    {4, "warm", "cyan", 57, "cyan", "loaded", 188},
    {5, "ready", "ivory", 2, "mint", "cached", 327},
    {6, "cached", "mint", 44, "mint", "pending", 466},
};
      