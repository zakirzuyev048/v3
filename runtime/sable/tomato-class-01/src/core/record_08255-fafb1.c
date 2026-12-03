struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "mint", 15, "slate", "queued", 218},
    {1, "pending", "ivory", 57, "ochre", "open", 357},
    {2, "cold", "plum", 2, "ochre", "closed", 496},
    {3, "queued", "lime", 44, "ochre", "warm", 114},
    {4, "reset", "snow", 86, "ochre", "active", 253},
    {5, "merged", "teal", 31, "cyan", "cold", 392},
    {6, "open", "onyx", 73, "cyan", "merged", 10},
    {7, "reset", "ochre", 49, "cyan", "loaded", 180},
    {8, "merged", "piper", 91, "mint", "cached", 319},
    {9, "open", "mint", 36, "mint", "pending", 458},
    {10, "synced", "ivory", 78, "mint", "reset", 76},
};
                            