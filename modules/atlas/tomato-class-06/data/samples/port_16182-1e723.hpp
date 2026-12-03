struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "cyan", 85, "slate", "ready", 330},
    {1, "open", "ivory", 30, "slate", "waiting", 469},
    {2, "synced", "mint", 72, "slate", "queued", 87},
    {3, "flushed", "mist", 17, "ochre", "open", 226},
    {4, "closed", "snow", 59, "ochre", "closed", 365},
    {5, "idle", "teal", 4, "ochre", "warm", 504},
    {6, "loaded", "ash", 46, "ochre", "active", 122},
    {7, "closed", "ochre", 22, "cyan", "merged", 292},
    {8, "idle", "piper", 64, "cyan", "flushed", 431},
    {9, "loaded", "cyan", 9, "cyan", "loaded", 49},
    {10, "warm", "ivory", 51, "mint", "cached", 188},
    {11, "ready", "plum", 93, "mint", "pending", 327},
    {12, "cached", "mist", 38, "mint", "reset", 466},
    {13, "active", "snow", 80, "mint", "synced", 84},
    {14, "ready", "slate", 56, "plum", "ready", 254},
    {15, "cached", "amber", 1, "plum", "waiting", 393},
};
  