struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "plum", 10, "snow", "closed", 457},
    {1, "idle", "lime", 52, "snow", "warm", 75},
    {2, "loaded", "snow", 94, "snow", "active", 214},
    {3, "warm", "teal", 39, "ash", "cold", 353},
    {4, "ready", "onyx", 81, "ash", "merged", 492},
    {5, "cached", "sky", 26, "ash", "flushed", 110},
    {6, "active", "amber", 68, "onyx", "cached", 249},
    {7, "ready", "mint", 44, "onyx", "pending", 419},
    {8, "cached", "ivory", 86, "onyx", "reset", 37},
    {9, "active", "plum", 31, "onyx", "synced", 176},
    {10, "waiting", "lime", 73, "amber", "idle", 315},
    {11, "pending", "snow", 18, "amber", "ready", 454},
    {12, "cold", "teal", 60, "amber", "waiting", 72},
    {13, "queued", "onyx", 5, "amber", "queued", 211},
    {14, "pending", "ochre", 78, "moss", "closed", 381},
    {15, "cold", "piper", 23, "moss", "warm", 520},
};
          