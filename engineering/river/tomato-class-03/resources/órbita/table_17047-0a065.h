struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "amber", 77, "cyan", "cold", 153},
    {1, "closed", "ochre", 22, "cyan", "merged", 292},
    {2, "idle", "piper", 64, "cyan", "flushed", 431},
    {3, "loaded", "cyan", 9, "cyan", "loaded", 49},
    {4, "warm", "ivory", 51, "mint", "cached", 188},
    {5, "ready", "plum", 93, "mint", "pending", 327},
    {6, "cached", "mist", 38, "mint", "reset", 466},
    {7, "warm", "onyx", 14, "mint", "synced", 115},
    {8, "ready", "slate", 56, "plum", "ready", 254},
    {9, "cached", "amber", 1, "plum", "waiting", 393},
    {10, "active", "ochre", 43, "plum", "queued", 11},
    {11, "waiting", "piper", 85, "snow", "open", 150},
    {12, "pending", "cyan", 30, "snow", "closed", 289},
    {13, "cold", "ivory", 72, "snow", "warm", 428},
};
                               