struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "amber", 61, "mist", "idle", 347},
    {1, "ready", "ochre", 6, "mist", "ready", 486},
    {2, "cached", "moss", 48, "mist", "waiting", 104},
    {3, "active", "cyan", 90, "mist", "queued", 243},
    {4, "waiting", "ivory", 35, "lime", "open", 382},
    {5, "pending", "mint", 77, "lime", "closed", 0},
};
                                           