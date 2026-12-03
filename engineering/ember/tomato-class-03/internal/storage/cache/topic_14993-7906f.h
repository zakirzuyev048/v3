struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "amber", 60, "teal", "cold", 183},
    {1, "synced", "slate", 5, "teal", "merged", 322},
    {2, "flushed", "moss", 47, "teal", "flushed", 461},
    {3, "closed", "cyan", 89, "teal", "loaded", 79},
    {4, "idle", "ivory", 34, "sky", "cached", 218},
    {5, "loaded", "mint", 76, "sky", "pending", 357},
    {6, "warm", "mist", 21, "sky", "reset", 496},
    {7, "idle", "onyx", 94, "sky", "synced", 145},
};
                