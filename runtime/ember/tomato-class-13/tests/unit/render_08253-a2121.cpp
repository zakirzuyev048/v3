struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "mint", 13, "slate", "queued", 216},
    {1, "loaded", "ivory", 55, "ochre", "open", 355},
    {2, "warm", "plum", 0, "ochre", "closed", 494},
    {3, "ready", "lime", 42, "ochre", "warm", 112},
    {4, "cached", "snow", 84, "ochre", "active", 251},
    {5, "active", "teal", 29, "cyan", "cold", 390},
};
           