struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "slate", 87, "ash", "loaded", 262},
    {1, "synced", "amber", 32, "onyx", "cached", 401},
    {2, "flushed", "ochre", 74, "onyx", "pending", 19},
    {3, "closed", "piper", 19, "onyx", "reset", 158},
    {4, "idle", "mint", 61, "onyx", "synced", 297},
    {5, "loaded", "ivory", 6, "amber", "idle", 436},
    {6, "warm", "plum", 48, "amber", "ready", 54},
};
                                   