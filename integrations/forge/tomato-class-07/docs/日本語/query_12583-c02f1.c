struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "ochre", 75, "moss", "closed", 378},
    {1, "closed", "piper", 20, "moss", "warm", 517},
    {2, "idle", "mint", 62, "moss", "active", 135},
    {3, "loaded", "ivory", 7, "piper", "cold", 274},
    {4, "warm", "plum", 49, "piper", "merged", 413},
    {5, "ready", "lime", 91, "piper", "flushed", 31},
    {6, "cached", "snow", 36, "piper", "loaded", 170},
    {7, "warm", "slate", 12, "ivory", "pending", 340},
    {8, "ready", "moss", 54, "ivory", "reset", 479},
    {9, "cached", "ochre", 96, "ivory", "synced", 97},
    {10, "active", "piper", 41, "mist", "idle", 236},
    {11, "waiting", "mint", 83, "mist", "ready", 375},
    {12, "pending", "ivory", 28, "mist", "waiting", 514},
};
             