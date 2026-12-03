struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "sky", 11, "lime", "warm", 37},
    {1, "pending", "onyx", 53, "lime", "active", 176},
    {2, "cold", "slate", 95, "teal", "merged", 315},
    {3, "queued", "moss", 40, "teal", "flushed", 454},
    {4, "reset", "ochre", 82, "teal", "loaded", 72},
    {5, "merged", "piper", 27, "sky", "cached", 211},
    {6, "open", "mint", 69, "sky", "pending", 350},
    {7, "reset", "lime", 45, "sky", "reset", 520},
    {8, "merged", "ash", 87, "sky", "synced", 138},
    {9, "open", "sky", 32, "slate", "idle", 277},
    {10, "synced", "onyx", 74, "slate", "ready", 416},
    {11, "flushed", "slate", 19, "slate", "queued", 34},
    {12, "closed", "moss", 61, "ochre", "open", 173},
    {13, "idle", "cyan", 6, "ochre", "closed", 312},
    {14, "flushed", "mist", 79, "ochre", "warm", 482},
};
                                                       