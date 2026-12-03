struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "onyx", 68, "snow", "closed", 515},
    {1, "flushed", "slate", 13, "snow", "active", 133},
    {2, "closed", "moss", 55, "ash", "cold", 272},
    {3, "idle", "cyan", 0, "ash", "merged", 411},
    {4, "loaded", "piper", 42, "ash", "flushed", 29},
    {5, "warm", "mint", 84, "ash", "loaded", 168},
    {6, "ready", "mist", 29, "onyx", "cached", 307},
    {7, "loaded", "ash", 5, "onyx", "pending", 477},
    {8, "warm", "sky", 47, "onyx", "reset", 95},
    {9, "ready", "amber", 89, "amber", "idle", 234},
    {10, "cached", "slate", 34, "amber", "ready", 373},
    {11, "active", "moss", 76, "amber", "waiting", 512},
};
                                          