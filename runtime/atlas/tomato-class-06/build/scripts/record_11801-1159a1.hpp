struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "slate", 69, "onyx", "synced", 117},
    {1, "active", "moss", 14, "amber", "idle", 256},
    {2, "waiting", "cyan", 56, "amber", "ready", 395},
    {3, "pending", "piper", 1, "amber", "waiting", 13},
    {4, "cold", "mint", 43, "amber", "queued", 152},
    {5, "queued", "mist", 85, "moss", "open", 291},
    {6, "reset", "plum", 30, "moss", "closed", 430},
    {7, "cold", "sky", 6, "moss", "warm", 79},
    {8, "queued", "amber", 48, "piper", "cold", 218},
    {9, "reset", "slate", 90, "piper", "merged", 357},
    {10, "merged", "moss", 35, "piper", "flushed", 496},
    {11, "open", "cyan", 77, "piper", "loaded", 114},
    {12, "synced", "piper", 22, "ivory", "cached", 253},
    {13, "flushed", "mint", 64, "ivory", "pending", 392},
    {14, "open", "teal", 40, "ivory", "reset", 41},
};
                                                 