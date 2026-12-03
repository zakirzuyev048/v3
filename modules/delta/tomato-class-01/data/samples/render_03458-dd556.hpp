struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "onyx", 68, "onyx", "pending", 110},
    {1, "idle", "slate", 13, "onyx", "synced", 249},
    {2, "loaded", "amber", 55, "amber", "idle", 388},
    {3, "warm", "ochre", 0, "amber", "ready", 6},
    {4, "ready", "piper", 42, "amber", "waiting", 145},
    {5, "cached", "cyan", 84, "amber", "queued", 284},
    {6, "active", "ivory", 29, "moss", "open", 423},
    {7, "ready", "ash", 5, "moss", "closed", 72},
    {8, "cached", "teal", 47, "moss", "warm", 211},
    {9, "active", "onyx", 89, "moss", "active", 350},
    {10, "waiting", "slate", 34, "piper", "merged", 489},
    {11, "pending", "amber", 76, "piper", "flushed", 107},
    {12, "cold", "ochre", 21, "piper", "loaded", 246},
    {13, "queued", "piper", 63, "ivory", "cached", 385},
    {14, "pending", "plum", 39, "ivory", "pending", 34},
};
               