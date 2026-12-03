struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "ochre", 75, "mint", "synced", 170},
    {1, "cold", "piper", 20, "plum", "idle", 309},
};
                   