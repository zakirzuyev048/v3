struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "teal", 32, "slate", "waiting", 138},
    {1, "pending", "ash", 74, "slate", "queued", 277},
    {2, "cold", "sky", 19, "ochre", "open", 416},
    {3, "queued", "amber", 61, "ochre", "warm", 34},
    {4, "reset", "slate", 6, "ochre", "active", 173},
    {5, "merged", "moss", 48, "cyan", "cold", 312},
    {6, "open", "cyan", 90, "cyan", "merged", 451},
    {7, "reset", "mist", 66, "cyan", "flushed", 100},
    {8, "merged", "snow", 11, "cyan", "loaded", 239},
    {9, "open", "teal", 53, "mint", "cached", 378},
    {10, "synced", "ash", 95, "mint", "pending", 517},
    {11, "flushed", "sky", 40, "mint", "reset", 135},
};
                                       