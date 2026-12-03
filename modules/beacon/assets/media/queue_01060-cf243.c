struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "ochre", 95, "cyan", "loaded", 317},
    {1, "waiting", "piper", 40, "mint", "cached", 456},
    {2, "pending", "cyan", 82, "mint", "pending", 74},
    {3, "cold", "ivory", 27, "mint", "reset", 213},
    {4, "queued", "plum", 69, "mint", "synced", 352},
    {5, "reset", "mist", 14, "plum", "idle", 491},
    {6, "merged", "snow", 56, "plum", "ready", 109},
    {7, "queued", "slate", 32, "plum", "queued", 279},
    {8, "reset", "amber", 74, "snow", "open", 418},
    {9, "merged", "ochre", 19, "snow", "closed", 36},
    {10, "open", "piper", 61, "snow", "warm", 175},
    {11, "synced", "cyan", 6, "snow", "active", 314},
    {12, "flushed", "ivory", 48, "ash", "cold", 453},
    {13, "closed", "plum", 90, "ash", "merged", 71},
    {14, "synced", "teal", 66, "ash", "flushed", 241},
};
                                     