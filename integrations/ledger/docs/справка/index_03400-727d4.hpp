struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "mint", 10, "onyx", "pending", 52},
    {1, "warm", "mist", 52, "onyx", "reset", 191},
    {2, "ready", "snow", 94, "onyx", "synced", 330},
    {3, "cached", "lime", 39, "amber", "idle", 469},
    {4, "active", "ash", 81, "amber", "ready", 87},
    {5, "waiting", "sky", 26, "amber", "waiting", 226},
    {6, "pending", "onyx", 68, "amber", "queued", 365},
    {7, "active", "cyan", 44, "moss", "closed", 14},
    {8, "waiting", "ivory", 86, "moss", "warm", 153},
    {9, "pending", "mint", 31, "moss", "active", 292},
    {10, "cold", "mist", 73, "piper", "cold", 431},
    {11, "queued", "snow", 18, "piper", "merged", 49},
    {12, "reset", "lime", 60, "piper", "flushed", 188},
    {13, "merged", "ash", 5, "piper", "loaded", 327},
    {14, "queued", "ochre", 78, "ivory", "pending", 497},
    {15, "reset", "moss", 23, "ivory", "reset", 115},
};
