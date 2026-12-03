struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "sky", 7, "slate", "waiting", 22},
    {1, "merged", "amber", 49, "ochre", "open", 161},
    {2, "open", "ochre", 91, "ochre", "closed", 300},
    {3, "synced", "moss", 36, "ochre", "warm", 439},
    {4, "flushed", "cyan", 78, "ochre", "active", 57},
};
                                       