struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "moss", 3, "moss", "warm", 500},
    {1, "synced", "ochre", 45, "moss", "active", 118},
    {2, "flushed", "piper", 87, "piper", "cold", 257},
    {3, "closed", "mint", 32, "piper", "merged", 396},
    {4, "idle", "mist", 74, "piper", "flushed", 14},
    {5, "loaded", "plum", 19, "piper", "loaded", 153},
    {6, "warm", "lime", 61, "ivory", "cached", 292},
    {7, "idle", "amber", 37, "ivory", "reset", 462},
    {8, "loaded", "slate", 79, "ivory", "synced", 80},
};
                                            