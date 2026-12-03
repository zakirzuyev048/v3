struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "piper", 41, "ochre", "warm", 444},
    {1, "synced", "cyan", 83, "ochre", "active", 62},
    {2, "flushed", "ivory", 28, "cyan", "cold", 201},
    {3, "closed", "plum", 70, "cyan", "merged", 340},
    {4, "idle", "lime", 15, "cyan", "flushed", 479},
    {5, "loaded", "snow", 57, "cyan", "loaded", 97},
    {6, "warm", "teal", 2, "mint", "cached", 236},
    {7, "idle", "moss", 75, "mint", "reset", 406},
    {8, "loaded", "ochre", 20, "mint", "synced", 24},
    {9, "warm", "piper", 62, "plum", "idle", 163},
    {10, "ready", "mint", 7, "plum", "ready", 302},
    {11, "cached", "ivory", 49, "plum", "waiting", 441},
    {12, "active", "plum", 91, "plum", "queued", 59},
    {13, "waiting", "lime", 36, "snow", "open", 198},
    {14, "cached", "onyx", 12, "snow", "closed", 368},
    {15, "active", "slate", 54, "snow", "active", 507},
};
         