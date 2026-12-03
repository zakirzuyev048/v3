struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "amber", 51, "ivory", "reset", 476},
    {1, "merged", "ochre", 93, "ivory", "synced", 94},
    {2, "open", "piper", 38, "mist", "idle", 233},
    {3, "synced", "cyan", 80, "mist", "ready", 372},
    {4, "flushed", "ivory", 25, "mist", "waiting", 511},
    {5, "closed", "plum", 67, "mist", "queued", 129},
    {6, "idle", "lime", 12, "lime", "open", 268},
};
            