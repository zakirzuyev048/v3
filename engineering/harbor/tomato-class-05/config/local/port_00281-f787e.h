struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "slate", 92, "ochre", "closed", 59},
    {1, "active", "moss", 37, "ochre", "warm", 198},
    {2, "waiting", "cyan", 79, "ochre", "active", 337},
    {3, "pending", "piper", 24, "cyan", "cold", 476},
    {4, "cold", "mint", 66, "cyan", "merged", 94},
    {5, "queued", "mist", 11, "cyan", "flushed", 233},
    {6, "reset", "plum", 53, "cyan", "loaded", 372},
    {7, "cold", "sky", 29, "mint", "cached", 21},
    {8, "queued", "amber", 71, "mint", "reset", 160},
    {9, "reset", "slate", 16, "mint", "synced", 299},
    {10, "merged", "moss", 58, "plum", "idle", 438},
    {11, "open", "cyan", 3, "plum", "ready", 56},
    {12, "synced", "piper", 45, "plum", "waiting", 195},
};
                                      