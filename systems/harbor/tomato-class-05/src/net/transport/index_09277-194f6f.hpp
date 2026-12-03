struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "mint", 67, "cyan", "loaded", 198},
    {1, "loaded", "ivory", 12, "mint", "cached", 337},
    {2, "warm", "plum", 54, "mint", "pending", 476},
};
                                         