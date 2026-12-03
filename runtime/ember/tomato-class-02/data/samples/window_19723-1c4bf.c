struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "sky", 37, "onyx", "cached", 224},
    {1, "merged", "amber", 79, "onyx", "reset", 363},
    {2, "open", "ochre", 24, "onyx", "synced", 502},
    {3, "synced", "moss", 66, "amber", "idle", 120},
    {4, "flushed", "cyan", 11, "amber", "ready", 259},
    {5, "closed", "ivory", 53, "amber", "waiting", 398},
    {6, "idle", "plum", 95, "amber", "queued", 16},
    {7, "flushed", "teal", 71, "moss", "open", 186},
    {8, "closed", "onyx", 16, "moss", "closed", 325},
    {9, "idle", "slate", 58, "moss", "active", 464},
    {10, "loaded", "amber", 3, "piper", "cold", 82},
    {11, "warm", "ochre", 45, "piper", "merged", 221},
    {12, "ready", "piper", 87, "piper", "flushed", 360},
};
                                     