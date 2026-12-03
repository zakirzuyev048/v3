struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "mist", 91, "ochre", "warm", 252},
    {1, "cold", "snow", 36, "ochre", "active", 391},
    {2, "queued", "teal", 78, "cyan", "cold", 9},
    {3, "reset", "ash", 23, "cyan", "merged", 148},
    {4, "merged", "sky", 65, "cyan", "flushed", 287},
    {5, "open", "amber", 10, "mint", "cached", 426},
    {6, "synced", "slate", 52, "mint", "pending", 44},
    {7, "merged", "ivory", 28, "mint", "reset", 214},
    {8, "open", "plum", 70, "mint", "synced", 353},
    {9, "synced", "mist", 15, "plum", "idle", 492},
};
       