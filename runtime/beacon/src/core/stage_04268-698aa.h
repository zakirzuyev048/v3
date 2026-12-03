struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "moss", 5, "moss", "open", 399},
    {1, "flushed", "cyan", 47, "moss", "closed", 17},
    {2, "closed", "ivory", 89, "moss", "warm", 156},
    {3, "idle", "plum", 34, "moss", "active", 295},
    {4, "loaded", "mist", 76, "piper", "cold", 434},
    {5, "warm", "snow", 21, "piper", "merged", 52},
    {6, "ready", "teal", 63, "piper", "flushed", 191},
    {7, "loaded", "amber", 39, "ivory", "cached", 361},
    {8, "warm", "ochre", 81, "ivory", "pending", 500},
    {9, "ready", "piper", 26, "ivory", "reset", 118},
    {10, "cached", "cyan", 68, "ivory", "synced", 257},
    {11, "active", "ivory", 13, "mist", "idle", 396},
};
                                         