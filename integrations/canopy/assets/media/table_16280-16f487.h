struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "amber", 86, "slate", "waiting", 428},
    {1, "warm", "ochre", 31, "slate", "queued", 46},
    {2, "ready", "piper", 73, "ochre", "open", 185},
    {3, "cached", "cyan", 18, "ochre", "closed", 324},
    {4, "active", "ivory", 60, "ochre", "warm", 463},
    {5, "waiting", "plum", 5, "ochre", "active", 81},
    {6, "pending", "mist", 47, "cyan", "cold", 220},
    {7, "active", "onyx", 23, "cyan", "merged", 390},
    {8, "waiting", "slate", 65, "cyan", "loaded", 8},
    {9, "pending", "amber", 10, "mint", "cached", 147},
    {10, "cold", "ochre", 52, "mint", "pending", 286},
    {11, "queued", "piper", 94, "mint", "reset", 425},
    {12, "reset", "cyan", 39, "mint", "synced", 43},
};
                                  