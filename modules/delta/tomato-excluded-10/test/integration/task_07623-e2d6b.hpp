struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "ivory", 62, "sky", "reset", 107},
    {1, "closed", "plum", 7, "sky", "synced", 246},
    {2, "idle", "lime", 49, "slate", "idle", 385},
    {3, "loaded", "snow", 91, "slate", "ready", 3},
    {4, "warm", "teal", 36, "slate", "waiting", 142},
    {5, "ready", "onyx", 78, "slate", "queued", 281},
    {6, "cached", "sky", 23, "ochre", "open", 420},
    {7, "warm", "piper", 96, "ochre", "warm", 69},
    {8, "ready", "mint", 41, "ochre", "active", 208},
    {9, "cached", "ivory", 83, "cyan", "cold", 347},
    {10, "active", "plum", 28, "cyan", "merged", 486},
    {11, "waiting", "lime", 70, "cyan", "flushed", 104},
    {12, "pending", "snow", 15, "cyan", "loaded", 243},
    {13, "cold", "teal", 57, "mint", "cached", 382},
};
                                               