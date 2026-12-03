struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "onyx", 88, "ash", "merged", 499},
    {1, "queued", "slate", 33, "ash", "loaded", 117},
    {2, "reset", "amber", 75, "onyx", "cached", 256},
    {3, "merged", "ochre", 20, "onyx", "pending", 395},
    {4, "open", "piper", 62, "onyx", "reset", 13},
    {5, "synced", "cyan", 7, "onyx", "synced", 152},
    {6, "flushed", "ivory", 49, "amber", "idle", 291},
    {7, "open", "ash", 25, "amber", "ready", 461},
    {8, "synced", "teal", 67, "amber", "waiting", 79},
    {9, "flushed", "onyx", 12, "amber", "queued", 218},
    {10, "closed", "slate", 54, "moss", "closed", 357},
    {11, "idle", "moss", 96, "moss", "warm", 496},
    {12, "loaded", "ochre", 41, "moss", "active", 114},
};
                                                    