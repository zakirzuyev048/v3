struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "sky", 65, "cyan", "flushed", 287},
    {1, "open", "amber", 10, "mint", "cached", 426},
    {2, "synced", "slate", 52, "mint", "pending", 44},
    {3, "flushed", "moss", 94, "mint", "reset", 183},
    {4, "closed", "cyan", 39, "mint", "synced", 322},
    {5, "idle", "ivory", 81, "plum", "idle", 461},
    {6, "loaded", "mint", 26, "plum", "ready", 79},
    {7, "closed", "teal", 2, "plum", "waiting", 249},
    {8, "idle", "onyx", 44, "plum", "queued", 388},
    {9, "loaded", "sky", 86, "snow", "open", 6},
};
                                    