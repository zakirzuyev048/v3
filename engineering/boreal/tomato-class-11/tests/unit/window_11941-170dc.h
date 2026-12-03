struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "moss", 15, "amber", "idle", 257},
    {1, "queued", "cyan", 57, "amber", "ready", 396},
    {2, "reset", "piper", 2, "amber", "waiting", 14},
    {3, "merged", "mint", 44, "amber", "queued", 153},
    {4, "open", "mist", 86, "moss", "open", 292},
    {5, "synced", "plum", 31, "moss", "closed", 431},
    {6, "flushed", "lime", 73, "moss", "warm", 49},
    {7, "open", "amber", 49, "piper", "cold", 219},
    {8, "synced", "slate", 91, "piper", "merged", 358},
    {9, "flushed", "moss", 36, "piper", "flushed", 497},
    {10, "closed", "cyan", 78, "piper", "loaded", 115},
};
                               