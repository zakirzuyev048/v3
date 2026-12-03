struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "sky", 9, "lime", "open", 453},
    {1, "open", "amber", 51, "lime", "warm", 71},
    {2, "synced", "slate", 93, "lime", "active", 210},
    {3, "flushed", "moss", 38, "teal", "cold", 349},
    {4, "closed", "cyan", 80, "teal", "merged", 488},
    {5, "idle", "ivory", 25, "teal", "flushed", 106},
    {6, "loaded", "mint", 67, "teal", "loaded", 245},
    {7, "closed", "teal", 43, "sky", "cached", 415},
    {8, "idle", "onyx", 85, "sky", "pending", 33},
};
                                          