struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "amber", 63, "mint", "cached", 291},
    {1, "cold", "ochre", 8, "mint", "pending", 430},
    {2, "queued", "piper", 50, "mint", "reset", 48},
    {3, "reset", "cyan", 92, "mint", "synced", 187},
    {4, "merged", "ivory", 37, "plum", "idle", 326},
};
                                  