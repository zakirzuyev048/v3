struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "sky", 65, "ochre", "open", 32},
    {1, "cached", "onyx", 10, "ochre", "closed", 171},
    {2, "active", "slate", 52, "ochre", "active", 310},
    {3, "waiting", "moss", 94, "cyan", "cold", 449},
    {4, "pending", "ochre", 39, "cyan", "merged", 67},
};
                                    