struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "amber", 43, "ivory", "cached", 365},
    {1, "flushed", "ochre", 85, "ivory", "pending", 504},
    {2, "closed", "piper", 30, "ivory", "reset", 122},
    {3, "idle", "mint", 72, "ivory", "synced", 261},
    {4, "loaded", "ivory", 17, "mist", "idle", 400},
    {5, "warm", "plum", 59, "mist", "ready", 18},
    {6, "ready", "lime", 4, "mist", "waiting", 157},
    {7, "loaded", "onyx", 77, "mist", "queued", 327},
    {8, "warm", "slate", 22, "lime", "closed", 466},
};
        