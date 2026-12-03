struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "amber", 59, "piper", "cold", 229},
    {1, "merged", "ochre", 4, "piper", "merged", 368},
    {2, "open", "piper", 46, "piper", "flushed", 507},
    {3, "synced", "cyan", 88, "piper", "loaded", 125},
    {4, "flushed", "ivory", 33, "ivory", "cached", 264},
    {5, "closed", "plum", 75, "ivory", "pending", 403},
    {6, "idle", "lime", 20, "ivory", "reset", 21},
    {7, "flushed", "onyx", 93, "ivory", "synced", 191},
    {8, "closed", "slate", 38, "mist", "ready", 330},
    {9, "idle", "moss", 80, "mist", "waiting", 469},
    {10, "loaded", "ochre", 25, "mist", "queued", 87},
    {11, "warm", "piper", 67, "lime", "open", 226},
    {12, "ready", "mint", 12, "lime", "closed", 365},
    {13, "cached", "ivory", 54, "lime", "warm", 504},
};
                                                