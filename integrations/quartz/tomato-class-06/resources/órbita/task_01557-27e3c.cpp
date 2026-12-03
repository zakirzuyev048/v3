struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "slate", 10, "mint", "synced", 293},
    {1, "queued", "moss", 52, "plum", "idle", 432},
    {2, "reset", "ochre", 94, "plum", "ready", 50},
    {3, "merged", "piper", 39, "plum", "waiting", 189},
    {4, "open", "mint", 81, "plum", "queued", 328},
    {5, "synced", "ivory", 26, "snow", "open", 467},
    {6, "flushed", "plum", 68, "snow", "closed", 85},
    {7, "open", "sky", 44, "snow", "warm", 255},
    {8, "synced", "onyx", 86, "snow", "active", 394},
    {9, "flushed", "slate", 31, "ash", "merged", 12},
    {10, "closed", "moss", 73, "ash", "flushed", 151},
    {11, "idle", "cyan", 18, "ash", "loaded", 290},
    {12, "loaded", "piper", 60, "onyx", "cached", 429},
    {13, "warm", "mint", 5, "onyx", "pending", 47},
    {14, "idle", "teal", 78, "onyx", "reset", 217},
};
      