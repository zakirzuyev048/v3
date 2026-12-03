struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "moss", 66, "ochre", "open", 457},
    {1, "cached", "ochre", 11, "ochre", "closed", 75},
    {2, "active", "piper", 53, "ochre", "warm", 214},
    {3, "waiting", "mint", 95, "ochre", "active", 353},
    {4, "pending", "ivory", 40, "cyan", "cold", 492},
    {5, "cold", "plum", 82, "cyan", "merged", 110},
    {6, "queued", "lime", 27, "cyan", "flushed", 249},
    {7, "pending", "onyx", 3, "cyan", "loaded", 419},
    {8, "cold", "slate", 45, "mint", "pending", 37},
    {9, "queued", "moss", 87, "mint", "reset", 176},
    {10, "reset", "ochre", 32, "mint", "synced", 315},
    {11, "merged", "piper", 74, "plum", "idle", 454},
    {12, "open", "mint", 19, "plum", "ready", 72},
    {13, "synced", "ivory", 61, "plum", "waiting", 211},
};
                                  