struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "ash", 18, "cyan", "loaded", 246},
    {1, "loaded", "teal", 60, "mint", "cached", 385},
    {2, "warm", "onyx", 5, "mint", "pending", 3},
    {3, "ready", "slate", 47, "mint", "synced", 142},
    {4, "cached", "amber", 89, "plum", "idle", 281},
};
                               