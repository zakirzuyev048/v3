struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "teal", 17, "onyx", "cached", 204},
    {1, "closed", "onyx", 59, "onyx", "pending", 343},
    {2, "idle", "slate", 4, "onyx", "synced", 482},
    {3, "loaded", "amber", 46, "amber", "idle", 100},
    {4, "warm", "ochre", 88, "amber", "ready", 239},
    {5, "ready", "piper", 33, "amber", "waiting", 378},
    {6, "cached", "cyan", 75, "amber", "queued", 517},
    {7, "warm", "lime", 51, "moss", "open", 166},
    {8, "ready", "ash", 93, "moss", "closed", 305},
    {9, "cached", "teal", 38, "moss", "warm", 444},
    {10, "active", "onyx", 80, "moss", "active", 62},
    {11, "waiting", "slate", 25, "piper", "merged", 201},
    {12, "pending", "amber", 67, "piper", "flushed", 340},
    {13, "cold", "ochre", 12, "piper", "loaded", 479},
};
                