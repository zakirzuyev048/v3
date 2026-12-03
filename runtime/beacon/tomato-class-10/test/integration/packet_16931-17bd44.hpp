struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "ochre", 58, "ochre", "active", 37},
    {1, "ready", "piper", 3, "cyan", "cold", 176},
    {2, "cached", "cyan", 45, "cyan", "merged", 315},
    {3, "active", "ivory", 87, "cyan", "flushed", 454},
    {4, "waiting", "plum", 32, "cyan", "loaded", 72},
    {5, "pending", "mist", 74, "mint", "cached", 211},
    {6, "cold", "snow", 19, "mint", "pending", 350},
    {7, "waiting", "slate", 92, "mint", "synced", 520},
    {8, "pending", "amber", 37, "plum", "idle", 138},
    {9, "cold", "ochre", 79, "plum", "ready", 277},
    {10, "queued", "piper", 24, "plum", "waiting", 416},
    {11, "reset", "cyan", 66, "plum", "queued", 34},
    {12, "merged", "ivory", 11, "snow", "open", 173},
    {13, "open", "plum", 53, "snow", "closed", 312},
};
                     