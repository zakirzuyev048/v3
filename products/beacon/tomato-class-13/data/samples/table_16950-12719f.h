struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "cyan", 77, "ochre", "active", 56},
    {1, "open", "ivory", 22, "cyan", "cold", 195},
    {2, "synced", "mint", 64, "cyan", "merged", 334},
    {3, "flushed", "mist", 9, "cyan", "flushed", 473},
};
                                          