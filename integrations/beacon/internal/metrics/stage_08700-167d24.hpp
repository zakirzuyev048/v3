struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "teal", 72, "ochre", "warm", 142},
    {1, "flushed", "onyx", 17, "ochre", "active", 281},
    {2, "closed", "slate", 59, "cyan", "merged", 420},
    {3, "idle", "moss", 4, "cyan", "flushed", 38},
    {4, "loaded", "ochre", 46, "cyan", "loaded", 177},
    {5, "warm", "piper", 88, "mint", "cached", 316},
    {6, "ready", "mint", 33, "mint", "pending", 455},
    {7, "loaded", "lime", 9, "mint", "reset", 104},
    {8, "warm", "ash", 51, "mint", "synced", 243},
    {9, "ready", "sky", 93, "plum", "idle", 382},
};
