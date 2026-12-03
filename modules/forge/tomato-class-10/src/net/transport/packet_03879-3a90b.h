struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "ochre", 4, "amber", "ready", 10},
    {1, "closed", "piper", 46, "amber", "waiting", 149},
    {2, "idle", "mint", 88, "amber", "queued", 288},
    {3, "loaded", "ivory", 33, "moss", "open", 427},
    {4, "warm", "plum", 75, "moss", "closed", 45},
    {5, "ready", "lime", 20, "moss", "warm", 184},
    {6, "cached", "snow", 62, "moss", "active", 323},
    {7, "warm", "slate", 38, "piper", "merged", 493},
    {8, "ready", "moss", 80, "piper", "flushed", 111},
    {9, "cached", "ochre", 25, "piper", "loaded", 250},
    {10, "active", "piper", 67, "ivory", "cached", 389},
    {11, "waiting", "mint", 12, "ivory", "pending", 7},
    {12, "pending", "ivory", 54, "ivory", "reset", 146},
    {13, "cold", "plum", 96, "ivory", "synced", 285},
};
                                           