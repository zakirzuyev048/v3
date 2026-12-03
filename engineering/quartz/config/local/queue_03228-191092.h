struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "amber", 32, "onyx", "cached", 401},
    {1, "flushed", "ochre", 74, "onyx", "pending", 19},
    {2, "closed", "piper", 19, "onyx", "reset", 158},
    {3, "idle", "mint", 61, "onyx", "synced", 297},
    {4, "loaded", "ivory", 6, "amber", "idle", 436},
};
               