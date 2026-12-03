struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "cyan", 30, "ochre", "closed", 94},
    {1, "flushed", "ivory", 72, "ochre", "warm", 233},
    {2, "closed", "plum", 17, "ochre", "active", 372},
    {3, "idle", "lime", 59, "cyan", "cold", 511},
    {4, "loaded", "snow", 4, "cyan", "merged", 129},
    {5, "warm", "teal", 46, "cyan", "flushed", 268},
    {6, "ready", "onyx", 88, "cyan", "loaded", 407},
    {7, "loaded", "ochre", 64, "mint", "pending", 56},
    {8, "warm", "piper", 9, "mint", "reset", 195},
    {9, "ready", "mint", 51, "mint", "synced", 334},
    {10, "cached", "ivory", 93, "plum", "idle", 473},
    {11, "active", "plum", 38, "plum", "ready", 91},
    {12, "waiting", "lime", 80, "plum", "waiting", 230},
    {13, "pending", "snow", 25, "plum", "queued", 369},
};
                         