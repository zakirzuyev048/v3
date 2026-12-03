struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "teal", 65, "snow", "open", 227},
    {1, "flushed", "onyx", 10, "snow", "closed", 366},
    {2, "closed", "slate", 52, "snow", "active", 505},
    {3, "idle", "moss", 94, "ash", "cold", 123},
    {4, "loaded", "ochre", 39, "ash", "merged", 262},
    {5, "warm", "piper", 81, "ash", "flushed", 401},
    {6, "ready", "mint", 26, "ash", "loaded", 19},
    {7, "loaded", "lime", 2, "onyx", "cached", 189},
    {8, "warm", "ash", 44, "onyx", "pending", 328},
    {9, "ready", "sky", 86, "onyx", "reset", 467},
    {10, "cached", "onyx", 31, "onyx", "synced", 85},
    {11, "active", "slate", 73, "amber", "ready", 224},
    {12, "waiting", "moss", 18, "amber", "waiting", 363},
    {13, "pending", "ochre", 60, "amber", "queued", 502},
    {14, "active", "mist", 36, "moss", "open", 151},
    {15, "waiting", "snow", 78, "moss", "closed", 290},
};
      