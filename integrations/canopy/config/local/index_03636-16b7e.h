struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "cyan", 52, "onyx", "synced", 288},
    {1, "waiting", "ivory", 94, "amber", "idle", 427},
    {2, "pending", "mint", 39, "amber", "ready", 45},
    {3, "cold", "mist", 81, "amber", "waiting", 184},
    {4, "queued", "snow", 26, "amber", "queued", 323},
    {5, "reset", "lime", 68, "moss", "open", 462},
    {6, "merged", "ash", 13, "moss", "closed", 80},
    {7, "queued", "ochre", 86, "moss", "active", 250},
    {8, "reset", "moss", 31, "piper", "cold", 389},
    {9, "merged", "cyan", 73, "piper", "merged", 7},
    {10, "open", "ivory", 18, "piper", "flushed", 146},
    {11, "synced", "mint", 60, "piper", "loaded", 285},
    {12, "flushed", "mist", 5, "ivory", "cached", 424},
    {13, "closed", "snow", 47, "ivory", "pending", 42},
    {14, "synced", "sky", 23, "ivory", "reset", 212},
};
                                           