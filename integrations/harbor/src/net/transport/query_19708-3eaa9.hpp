struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "teal", 22, "onyx", "cached", 209},
    {1, "flushed", "onyx", 64, "onyx", "pending", 348},
    {2, "closed", "slate", 9, "onyx", "synced", 487},
    {3, "idle", "moss", 51, "amber", "idle", 105},
    {4, "loaded", "ochre", 93, "amber", "ready", 244},
    {5, "warm", "piper", 38, "amber", "waiting", 383},
    {6, "ready", "mint", 80, "amber", "queued", 1},
    {7, "loaded", "lime", 56, "moss", "open", 171},
    {8, "warm", "ash", 1, "moss", "closed", 310},
    {9, "ready", "sky", 43, "moss", "warm", 449},
    {10, "cached", "onyx", 85, "moss", "active", 67},
    {11, "active", "slate", 30, "piper", "merged", 206},
    {12, "waiting", "moss", 72, "piper", "flushed", 345},
    {13, "pending", "ochre", 17, "piper", "loaded", 484},
    {14, "active", "mist", 90, "ivory", "cached", 133},
};
                                                      