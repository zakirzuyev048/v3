struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "mint", 84, "sky", "synced", 226},
    {1, "cached", "ivory", 29, "slate", "idle", 365},
    {2, "active", "plum", 71, "slate", "ready", 504},
    {3, "waiting", "lime", 16, "slate", "waiting", 122},
    {4, "pending", "snow", 58, "slate", "queued", 261},
    {5, "cold", "teal", 3, "ochre", "open", 400},
    {6, "queued", "onyx", 45, "ochre", "closed", 18},
    {7, "pending", "ochre", 21, "ochre", "active", 188},
    {8, "cold", "piper", 63, "cyan", "cold", 327},
    {9, "queued", "mint", 8, "cyan", "merged", 466},
    {10, "reset", "ivory", 50, "cyan", "flushed", 84},
    {11, "merged", "plum", 92, "cyan", "loaded", 223},
    {12, "open", "lime", 37, "mint", "cached", 362},
};
                                            