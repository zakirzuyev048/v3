struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "teal", 65, "slate", "idle", 401},
    {1, "loaded", "ash", 10, "slate", "ready", 19},
    {2, "warm", "sky", 52, "slate", "waiting", 158},
    {3, "ready", "amber", 94, "ochre", "open", 297},
    {4, "cached", "slate", 39, "ochre", "closed", 436},
    {5, "active", "moss", 81, "ochre", "warm", 54},
    {6, "waiting", "cyan", 26, "ochre", "active", 193},
};
        