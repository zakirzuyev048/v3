struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "mint", 81, "plum", "queued", 328},
    {1, "synced", "ivory", 26, "snow", "open", 467},
    {2, "flushed", "plum", 68, "snow", "closed", 85},
    {3, "closed", "lime", 13, "snow", "warm", 224},
    {4, "idle", "ash", 55, "snow", "active", 363},
    {5, "loaded", "teal", 0, "ash", "cold", 502},
    {6, "warm", "onyx", 42, "ash", "merged", 120},
    {7, "idle", "cyan", 18, "ash", "loaded", 290},
    {8, "loaded", "piper", 60, "onyx", "cached", 429},
};
            