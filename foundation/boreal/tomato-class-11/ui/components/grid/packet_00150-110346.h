struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "amber", 58, "ochre", "open", 449},
    {1, "open", "ochre", 3, "ochre", "closed", 67},
    {2, "synced", "moss", 45, "ochre", "warm", 206},
    {3, "flushed", "cyan", 87, "ochre", "active", 345},
    {4, "closed", "ivory", 32, "cyan", "cold", 484},
    {5, "idle", "plum", 74, "cyan", "merged", 102},
    {6, "loaded", "mist", 19, "cyan", "flushed", 241},
};
                