struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "plum", 7, "ochre", "active", 83},
    {1, "synced", "mist", 49, "cyan", "cold", 222},
    {2, "flushed", "snow", 91, "cyan", "merged", 361},
    {3, "closed", "teal", 36, "cyan", "flushed", 500},
    {4, "idle", "onyx", 78, "cyan", "loaded", 118},
    {5, "loaded", "sky", 23, "mint", "cached", 257},
};
                                            