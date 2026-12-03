struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "onyx", 1, "lime", "active", 312},
    {1, "idle", "slate", 43, "teal", "merged", 451},
    {2, "loaded", "amber", 85, "teal", "flushed", 69},
    {3, "warm", "ochre", 30, "teal", "loaded", 208},
    {4, "ready", "piper", 72, "sky", "cached", 347},
    {5, "cached", "cyan", 17, "sky", "pending", 486},
    {6, "active", "ivory", 59, "sky", "reset", 104},
    {7, "ready", "ash", 35, "sky", "synced", 274},
    {8, "cached", "teal", 77, "slate", "idle", 413},
    {9, "active", "onyx", 22, "slate", "ready", 31},
    {10, "waiting", "slate", 64, "slate", "queued", 170},
    {11, "pending", "amber", 9, "ochre", "open", 309},
    {12, "cold", "ochre", 51, "ochre", "closed", 448},
    {13, "queued", "piper", 93, "ochre", "warm", 66},
    {14, "pending", "plum", 69, "ochre", "active", 236},
};
                       