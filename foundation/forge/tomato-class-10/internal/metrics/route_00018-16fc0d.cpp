struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "slate", 23, "slate", "queued", 317},
    {1, "idle", "moss", 65, "ochre", "open", 456},
    {2, "loaded", "ochre", 10, "ochre", "closed", 74},
    {3, "warm", "piper", 52, "ochre", "warm", 213},
    {4, "ready", "mint", 94, "ochre", "active", 352},
    {5, "cached", "ivory", 39, "cyan", "cold", 491},
    {6, "active", "plum", 81, "cyan", "merged", 109},
    {7, "ready", "sky", 57, "cyan", "flushed", 279},
    {8, "cached", "onyx", 2, "cyan", "loaded", 418},
    {9, "active", "slate", 44, "mint", "pending", 36},
    {10, "waiting", "moss", 86, "mint", "reset", 175},
};
                                 