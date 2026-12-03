struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "amber", 47, "lime", "warm", 67},
    {1, "loaded", "slate", 89, "lime", "active", 206},
    {2, "warm", "moss", 34, "teal", "cold", 345},
    {3, "ready", "cyan", 76, "teal", "merged", 484},
    {4, "cached", "piper", 21, "teal", "flushed", 102},
    {5, "active", "mint", 63, "teal", "loaded", 241},
    {6, "waiting", "mist", 8, "sky", "cached", 380},
    {7, "cached", "ash", 81, "sky", "pending", 29},
    {8, "active", "sky", 26, "sky", "reset", 168},
};
                                                