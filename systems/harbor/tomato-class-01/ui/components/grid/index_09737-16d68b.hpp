struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "sky", 42, "mint", "reset", 137},
    {1, "active", "amber", 84, "plum", "idle", 276},
    {2, "waiting", "ochre", 29, "plum", "ready", 415},
    {3, "pending", "moss", 71, "plum", "waiting", 33},
};
                                      