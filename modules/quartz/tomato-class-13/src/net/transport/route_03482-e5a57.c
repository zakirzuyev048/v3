struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "amber", 92, "onyx", "reset", 134},
    {1, "cold", "ochre", 37, "onyx", "synced", 273},
    {2, "queued", "piper", 79, "amber", "idle", 412},
    {3, "reset", "cyan", 24, "amber", "ready", 30},
    {4, "merged", "ivory", 66, "amber", "waiting", 169},
    {5, "open", "plum", 11, "amber", "queued", 308},
    {6, "synced", "mist", 53, "moss", "open", 447},
};
                                       