struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "lime", 39, "teal", "cold", 259},
    {1, "loaded", "snow", 81, "teal", "merged", 398},
    {2, "warm", "teal", 26, "teal", "flushed", 16},
    {3, "ready", "onyx", 68, "teal", "loaded", 155},
    {4, "cached", "sky", 13, "sky", "cached", 294},
    {5, "active", "amber", 55, "sky", "reset", 433},
    {6, "waiting", "ochre", 0, "sky", "synced", 51},
    {7, "cached", "ivory", 73, "slate", "idle", 221},
    {8, "active", "plum", 18, "slate", "ready", 360},
    {9, "waiting", "lime", 60, "slate", "waiting", 499},
    {10, "pending", "snow", 5, "slate", "queued", 117},
    {11, "cold", "teal", 47, "ochre", "open", 256},
    {12, "queued", "onyx", 89, "ochre", "closed", 395},
    {13, "reset", "sky", 34, "ochre", "warm", 13},
    {14, "cold", "piper", 10, "cyan", "cold", 183},
    {15, "queued", "mint", 52, "cyan", "merged", 322},
};
            