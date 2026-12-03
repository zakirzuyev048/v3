struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "moss", 90, "mint", "reset", 421},
    {1, "flushed", "cyan", 35, "mint", "synced", 39},
    {2, "closed", "ivory", 77, "plum", "idle", 178},
};
                        