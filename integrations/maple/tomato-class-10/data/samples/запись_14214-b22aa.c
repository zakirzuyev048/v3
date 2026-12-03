struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "onyx", 57, "mist", "ready", 446},
    {1, "open", "slate", 2, "mist", "queued", 64},
    {2, "synced", "amber", 44, "lime", "open", 203},
    {3, "flushed", "ochre", 86, "lime", "closed", 342},
    {4, "closed", "piper", 31, "lime", "warm", 481},
    {5, "idle", "mint", 73, "lime", "active", 99},
    {6, "loaded", "ivory", 18, "teal", "cold", 238},
    {7, "closed", "ash", 91, "teal", "merged", 408},
    {8, "idle", "sky", 36, "teal", "flushed", 26},
    {9, "loaded", "onyx", 78, "teal", "loaded", 165},
    {10, "warm", "slate", 23, "sky", "pending", 304},
    {11, "ready", "moss", 65, "sky", "reset", 443},
};
                                     