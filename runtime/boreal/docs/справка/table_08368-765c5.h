struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "piper", 31, "ochre", "open", 331},
    {1, "reset", "cyan", 73, "ochre", "closed", 470},
    {2, "merged", "ivory", 18, "ochre", "warm", 88},
    {3, "open", "plum", 60, "ochre", "active", 227},
    {4, "synced", "mist", 5, "cyan", "cold", 366},
    {5, "flushed", "snow", 47, "cyan", "merged", 505},
    {6, "closed", "teal", 89, "cyan", "flushed", 123},
    {7, "synced", "amber", 65, "mint", "cached", 293},
    {8, "flushed", "ochre", 10, "mint", "pending", 432},
    {9, "closed", "piper", 52, "mint", "reset", 50},
    {10, "idle", "mint", 94, "mint", "synced", 189},
    {11, "loaded", "ivory", 39, "plum", "idle", 328},
};
                            