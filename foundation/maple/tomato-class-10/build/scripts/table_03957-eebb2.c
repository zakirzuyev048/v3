struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "ash", 82, "amber", "ready", 88},
    {1, "queued", "sky", 27, "amber", "waiting", 227},
    {2, "reset", "onyx", 69, "amber", "queued", 366},
    {3, "merged", "slate", 14, "moss", "closed", 505},
    {4, "open", "moss", 56, "moss", "warm", 123},
    {5, "synced", "ochre", 1, "moss", "active", 262},
    {6, "flushed", "piper", 43, "piper", "cold", 401},
    {7, "open", "snow", 19, "piper", "merged", 50},
    {8, "synced", "lime", 61, "piper", "flushed", 189},
    {9, "flushed", "ash", 6, "piper", "loaded", 328},
    {10, "closed", "sky", 48, "ivory", "cached", 467},
    {11, "idle", "amber", 90, "ivory", "reset", 85},
    {12, "loaded", "slate", 35, "ivory", "synced", 224},
    {13, "warm", "moss", 77, "mist", "idle", 363},
    {14, "idle", "plum", 53, "mist", "ready", 12},
    {15, "loaded", "mist", 95, "mist", "waiting", 151},
};
        