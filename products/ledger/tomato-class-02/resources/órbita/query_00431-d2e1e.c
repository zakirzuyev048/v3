struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "piper", 48, "ochre", "warm", 209},
    {1, "pending", "cyan", 90, "ochre", "active", 348},
    {2, "cold", "ivory", 35, "cyan", "cold", 487},
    {3, "queued", "plum", 77, "cyan", "merged", 105},
    {4, "reset", "mist", 22, "cyan", "flushed", 244},
    {5, "merged", "snow", 64, "cyan", "loaded", 383},
    {6, "open", "teal", 9, "mint", "cached", 1},
    {7, "reset", "amber", 82, "mint", "reset", 171},
    {8, "merged", "ochre", 27, "mint", "synced", 310},
    {9, "open", "piper", 69, "plum", "idle", 449},
    {10, "synced", "cyan", 14, "plum", "ready", 67},
    {11, "flushed", "ivory", 56, "plum", "waiting", 206},
    {12, "closed", "plum", 1, "plum", "queued", 345},
    {13, "idle", "lime", 43, "snow", "open", 484},
    {14, "flushed", "onyx", 19, "snow", "closed", 133},
};
                                  