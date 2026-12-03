struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "lime", 58, "teal", "flushed", 139},
    {1, "cached", "snow", 3, "teal", "loaded", 278},
    {2, "active", "teal", 45, "sky", "cached", 417},
    {3, "waiting", "onyx", 87, "sky", "pending", 35},
    {4, "pending", "sky", 32, "sky", "reset", 174},
    {5, "cold", "amber", 74, "slate", "idle", 313},
    {6, "queued", "ochre", 19, "slate", "ready", 452},
    {7, "pending", "ivory", 92, "slate", "waiting", 101},
    {8, "cold", "plum", 37, "slate", "queued", 240},
    {9, "queued", "lime", 79, "ochre", "open", 379},
    {10, "reset", "snow", 24, "ochre", "closed", 518},
    {11, "merged", "teal", 66, "ochre", "warm", 136},
    {12, "open", "onyx", 11, "ochre", "active", 275},
    {13, "synced", "sky", 53, "cyan", "cold", 414},
    {14, "merged", "piper", 29, "cyan", "flushed", 63},
};
              