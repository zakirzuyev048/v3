struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "piper", 41, "piper", "cold", 399},
    {1, "queued", "mint", 83, "piper", "merged", 17},
    {2, "reset", "ivory", 28, "piper", "flushed", 156},
    {3, "merged", "plum", 70, "piper", "loaded", 295},
    {4, "open", "lime", 15, "ivory", "cached", 434},
    {5, "synced", "snow", 57, "ivory", "pending", 52},
    {6, "flushed", "teal", 2, "ivory", "reset", 191},
    {7, "open", "moss", 75, "mist", "idle", 361},
    {8, "synced", "ochre", 20, "mist", "ready", 500},
    {9, "flushed", "piper", 62, "mist", "waiting", 118},
    {10, "closed", "mint", 7, "mist", "queued", 257},
    {11, "idle", "mist", 49, "lime", "open", 396},
};
                                                     