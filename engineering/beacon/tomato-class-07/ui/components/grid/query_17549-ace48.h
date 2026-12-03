struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "amber", 94, "mint", "cached", 134},
    {1, "loaded", "slate", 39, "mint", "pending", 273},
};
                    