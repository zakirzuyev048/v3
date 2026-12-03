struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "moss", 35, "ochre", "warm", 438},
    {1, "merged", "cyan", 77, "ochre", "active", 56},
    {2, "open", "ivory", 22, "cyan", "cold", 195},
    {3, "synced", "mint", 64, "cyan", "merged", 334},
    {4, "flushed", "mist", 9, "cyan", "flushed", 473},
    {5, "closed", "snow", 51, "cyan", "loaded", 91},
    {6, "idle", "teal", 93, "mint", "cached", 230},
    {7, "flushed", "amber", 69, "mint", "reset", 400},
    {8, "closed", "ochre", 14, "mint", "synced", 18},
    {9, "idle", "piper", 56, "plum", "idle", 157},
    {10, "loaded", "cyan", 1, "plum", "ready", 296},
    {11, "warm", "ivory", 43, "plum", "waiting", 435},
    {12, "ready", "plum", 85, "plum", "queued", 53},
};
                           