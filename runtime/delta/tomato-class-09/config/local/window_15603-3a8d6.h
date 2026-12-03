struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "teal", 88, "sky", "cached", 272},
    {1, "ready", "onyx", 33, "sky", "pending", 411},
    {2, "cached", "sky", 75, "sky", "reset", 29},
    {3, "active", "amber", 20, "slate", "idle", 168},
    {4, "waiting", "ochre", 62, "slate", "ready", 307},
    {5, "pending", "moss", 7, "slate", "waiting", 446},
    {6, "cold", "cyan", 49, "slate", "queued", 64},
    {7, "waiting", "lime", 25, "ochre", "open", 234},
    {8, "pending", "snow", 67, "ochre", "closed", 373},
    {9, "cold", "teal", 12, "ochre", "warm", 512},
    {10, "queued", "onyx", 54, "ochre", "active", 130},
    {11, "reset", "sky", 96, "cyan", "cold", 269},
    {12, "merged", "amber", 41, "cyan", "flushed", 408},
    {13, "open", "ochre", 83, "cyan", "loaded", 26},
    {14, "reset", "ivory", 59, "mint", "cached", 196},
    {15, "merged", "plum", 4, "mint", "pending", 335},
};
    