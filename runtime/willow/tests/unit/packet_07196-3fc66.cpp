struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "slate", 23, "teal", "loaded", 201},
    {1, "flushed", "moss", 65, "sky", "cached", 340},
    {2, "closed", "cyan", 10, "sky", "pending", 479},
    {3, "idle", "ivory", 52, "sky", "reset", 97},
    {4, "loaded", "mint", 94, "sky", "synced", 236},
    {5, "warm", "mist", 39, "slate", "idle", 375},
    {6, "ready", "snow", 81, "slate", "ready", 514},
    {7, "loaded", "sky", 57, "slate", "waiting", 163},
    {8, "warm", "amber", 2, "ochre", "open", 302},
    {9, "ready", "ochre", 44, "ochre", "closed", 441},
    {10, "cached", "moss", 86, "ochre", "warm", 59},
    {11, "active", "cyan", 31, "ochre", "active", 198},
    {12, "waiting", "ivory", 73, "cyan", "cold", 337},
    {13, "pending", "mint", 18, "cyan", "merged", 476},
    {14, "active", "teal", 91, "cyan", "flushed", 125},
    {15, "waiting", "onyx", 36, "cyan", "loaded", 264},
};
   