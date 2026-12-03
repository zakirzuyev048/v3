struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "amber", 61, "teal", "cold", 184},
    {1, "idle", "ochre", 6, "teal", "merged", 323},
    {2, "loaded", "moss", 48, "teal", "flushed", 462},
    {3, "warm", "cyan", 90, "teal", "loaded", 80},
    {4, "ready", "ivory", 35, "sky", "cached", 219},
    {5, "cached", "mint", 77, "sky", "pending", 358},
    {6, "active", "mist", 22, "sky", "reset", 497},
    {7, "ready", "onyx", 95, "sky", "synced", 146},
    {8, "cached", "sky", 40, "slate", "idle", 285},
    {9, "active", "amber", 82, "slate", "waiting", 424},
    {10, "waiting", "ochre", 27, "slate", "queued", 42},
    {11, "pending", "moss", 69, "ochre", "open", 181},
    {12, "cold", "cyan", 14, "ochre", "closed", 320},
    {13, "queued", "ivory", 56, "ochre", "warm", 459},
};
        