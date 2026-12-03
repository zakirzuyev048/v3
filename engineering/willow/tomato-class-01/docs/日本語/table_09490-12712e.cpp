struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "slate", 86, "mint", "pending", 411},
    {1, "idle", "moss", 31, "mint", "reset", 29},
    {2, "loaded", "ochre", 73, "mint", "synced", 168},
    {3, "warm", "piper", 18, "plum", "idle", 307},
    {4, "ready", "mint", 60, "plum", "ready", 446},
    {5, "cached", "ivory", 5, "plum", "waiting", 64},
    {6, "active", "plum", 47, "plum", "queued", 203},
    {7, "ready", "sky", 23, "snow", "open", 373},
    {8, "cached", "onyx", 65, "snow", "closed", 512},
    {9, "active", "slate", 10, "snow", "active", 130},
};
