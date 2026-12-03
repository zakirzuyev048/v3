struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "cyan", 25, "mist", "ready", 505},
    {1, "synced", "piper", 67, "mist", "waiting", 123},
    {2, "flushed", "mint", 12, "mist", "queued", 262},
    {3, "closed", "mist", 54, "lime", "open", 401},
    {4, "idle", "snow", 96, "lime", "closed", 19},
    {5, "loaded", "lime", 41, "lime", "warm", 158},
    {6, "warm", "ash", 83, "lime", "active", 297},
    {7, "idle", "ochre", 59, "teal", "merged", 467},
    {8, "loaded", "moss", 4, "teal", "flushed", 85},
    {9, "warm", "cyan", 46, "teal", "loaded", 224},
    {10, "ready", "ivory", 88, "sky", "cached", 363},
    {11, "cached", "mint", 33, "sky", "pending", 502},
    {12, "active", "mist", 75, "sky", "reset", 120},
};
            