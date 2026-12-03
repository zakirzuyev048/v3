struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "onyx", 73, "onyx", "pending", 115},
    {1, "closed", "slate", 18, "onyx", "synced", 254},
    {2, "idle", "moss", 60, "amber", "idle", 393},
    {3, "loaded", "ochre", 5, "amber", "ready", 11},
    {4, "warm", "piper", 47, "amber", "waiting", 150},
    {5, "ready", "mint", 89, "amber", "queued", 289},
    {6, "cached", "ivory", 34, "moss", "open", 428},
};
                                      