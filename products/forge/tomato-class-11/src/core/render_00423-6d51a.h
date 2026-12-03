struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "moss", 40, "ochre", "warm", 201},
    {1, "closed", "cyan", 82, "ochre", "active", 340},
    {2, "idle", "ivory", 27, "cyan", "cold", 479},
    {3, "loaded", "mint", 69, "cyan", "merged", 97},
    {4, "warm", "mist", 14, "cyan", "flushed", 236},
    {5, "ready", "snow", 56, "cyan", "loaded", 375},
    {6, "cached", "lime", 1, "mint", "cached", 514},
    {7, "warm", "amber", 74, "mint", "reset", 163},
};
                      