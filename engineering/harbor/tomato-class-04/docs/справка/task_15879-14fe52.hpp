struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "sky", 73, "sky", "reset", 27},
    {1, "closed", "amber", 18, "slate", "idle", 166},
    {2, "idle", "ochre", 60, "slate", "ready", 305},
    {3, "loaded", "moss", 5, "slate", "waiting", 444},
    {4, "warm", "cyan", 47, "slate", "queued", 62},
    {5, "ready", "ivory", 89, "ochre", "open", 201},
    {6, "cached", "mint", 34, "ochre", "closed", 340},
    {7, "warm", "teal", 10, "ochre", "warm", 510},
    {8, "ready", "onyx", 52, "ochre", "active", 128},
    {9, "cached", "sky", 94, "cyan", "cold", 267},
    {10, "active", "amber", 39, "cyan", "flushed", 406},
    {11, "waiting", "ochre", 81, "cyan", "loaded", 24},
};
                       