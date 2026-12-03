struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "moss", 35, "mint", "reset", 33},
    {1, "synced", "ochre", 77, "mint", "synced", 172},
};
                    