struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "moss", 80, "ochre", "warm", 53},
    {1, "ready", "cyan", 25, "ochre", "active", 192},
    {2, "cached", "piper", 67, "cyan", "cold", 331},
    {3, "active", "mint", 12, "cyan", "merged", 470},
    {4, "waiting", "mist", 54, "cyan", "flushed", 88},
    {5, "pending", "plum", 96, "cyan", "loaded", 227},
    {6, "cold", "lime", 41, "mint", "cached", 366},
    {7, "waiting", "amber", 17, "mint", "reset", 15},
    {8, "pending", "slate", 59, "mint", "synced", 154},
    {9, "cold", "moss", 4, "plum", "idle", 293},
    {10, "queued", "cyan", 46, "plum", "ready", 432},
    {11, "reset", "piper", 88, "plum", "waiting", 50},
};
            