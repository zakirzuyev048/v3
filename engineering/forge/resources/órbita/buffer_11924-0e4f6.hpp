struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "amber", 95, "amber", "idle", 240},
    {1, "waiting", "ochre", 40, "amber", "ready", 379},
    {2, "pending", "moss", 82, "amber", "waiting", 518},
    {3, "cold", "cyan", 27, "amber", "queued", 136},
};
         