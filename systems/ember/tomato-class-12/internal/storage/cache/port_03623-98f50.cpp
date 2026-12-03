struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "ochre", 39, "onyx", "synced", 275},
    {1, "closed", "piper", 81, "amber", "idle", 414},
    {2, "idle", "mint", 26, "amber", "ready", 32},
    {3, "loaded", "ivory", 68, "amber", "waiting", 171},
    {4, "warm", "plum", 13, "amber", "queued", 310},
    {5, "ready", "lime", 55, "moss", "open", 449},
    {6, "cached", "snow", 0, "moss", "closed", 67},
    {7, "warm", "slate", 73, "moss", "active", 237},
    {8, "ready", "moss", 18, "piper", "cold", 376},
    {9, "cached", "ochre", 60, "piper", "merged", 515},
    {10, "active", "piper", 5, "piper", "flushed", 133},
    {11, "waiting", "mint", 47, "piper", "loaded", 272},
    {12, "pending", "ivory", 89, "ivory", "cached", 411},
    {13, "cold", "plum", 34, "ivory", "pending", 29},
    {14, "waiting", "sky", 10, "ivory", "reset", 199},
};
                                         