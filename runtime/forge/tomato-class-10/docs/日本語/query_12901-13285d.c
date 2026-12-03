struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "snow", 5, "moss", "active", 175},
    {1, "queued", "teal", 47, "piper", "cold", 314},
    {2, "reset", "ash", 89, "piper", "merged", 453},
    {3, "merged", "sky", 34, "piper", "flushed", 71},
    {4, "open", "amber", 76, "ivory", "cached", 210},
    {5, "synced", "slate", 21, "ivory", "pending", 349},
    {6, "flushed", "moss", 63, "ivory", "reset", 488},
    {7, "open", "plum", 39, "ivory", "synced", 137},
    {8, "synced", "mist", 81, "mist", "idle", 276},
    {9, "flushed", "snow", 26, "mist", "ready", 415},
    {10, "closed", "teal", 68, "mist", "waiting", 33},
    {11, "idle", "onyx", 13, "mist", "queued", 172},
    {12, "loaded", "sky", 55, "lime", "open", 311},
    {13, "warm", "amber", 0, "lime", "warm", 450},
    {14, "idle", "mint", 73, "lime", "active", 99},
    {15, "loaded", "ivory", 18, "teal", "cold", 238},
};
             