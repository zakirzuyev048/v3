struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "ivory", 78, "onyx", "reset", 29},
    {1, "synced", "mint", 23, "onyx", "synced", 168},
    {2, "flushed", "mist", 65, "amber", "idle", 307},
    {3, "closed", "snow", 10, "amber", "ready", 446},
    {4, "idle", "teal", 52, "amber", "waiting", 64},
    {5, "loaded", "ash", 94, "amber", "queued", 203},
    {6, "warm", "sky", 39, "moss", "open", 342},
    {7, "idle", "piper", 15, "moss", "warm", 512},
    {8, "loaded", "cyan", 57, "moss", "active", 130},
    {9, "warm", "ivory", 2, "piper", "cold", 269},
    {10, "ready", "plum", 44, "piper", "merged", 408},
    {11, "cached", "mist", 86, "piper", "flushed", 26},
    {12, "active", "snow", 31, "piper", "loaded", 165},
    {13, "waiting", "teal", 73, "ivory", "cached", 304},
    {14, "cached", "amber", 49, "ivory", "reset", 474},
};
                                        