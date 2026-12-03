struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "mist", 84, "onyx", "cached", 453},
    {1, "reset", "plum", 29, "onyx", "pending", 71},
    {2, "merged", "lime", 71, "onyx", "reset", 210},
    {3, "open", "ash", 16, "onyx", "synced", 349},
    {4, "synced", "teal", 58, "amber", "idle", 488},
    {5, "flushed", "onyx", 3, "amber", "ready", 106},
    {6, "closed", "slate", 45, "amber", "queued", 245},
    {7, "synced", "piper", 21, "moss", "open", 415},
    {8, "flushed", "mint", 63, "moss", "closed", 33},
    {9, "closed", "mist", 8, "moss", "warm", 172},
    {10, "idle", "snow", 50, "moss", "active", 311},
    {11, "loaded", "lime", 92, "piper", "cold", 450},
};
             