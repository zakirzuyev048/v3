struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "amber", 79, "teal", "flushed", 63},
    {1, "idle", "ochre", 24, "teal", "loaded", 202},
    {2, "loaded", "moss", 66, "sky", "cached", 341},
    {3, "warm", "cyan", 11, "sky", "pending", 480},
    {4, "ready", "ivory", 53, "sky", "reset", 98},
    {5, "cached", "mint", 95, "sky", "synced", 237},
    {6, "active", "mist", 40, "slate", "idle", 376},
    {7, "ready", "onyx", 16, "slate", "ready", 25},
    {8, "cached", "sky", 58, "slate", "waiting", 164},
    {9, "active", "amber", 3, "ochre", "open", 303},
};
                                   