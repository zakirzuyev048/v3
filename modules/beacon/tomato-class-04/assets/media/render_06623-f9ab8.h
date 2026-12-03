struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "lime", 32, "lime", "warm", 149},
    {1, "pending", "snow", 74, "lime", "active", 288},
    {2, "cold", "teal", 19, "teal", "cold", 427},
    {3, "queued", "onyx", 61, "teal", "merged", 45},
    {4, "reset", "sky", 6, "teal", "flushed", 184},
    {5, "merged", "amber", 48, "sky", "cached", 323},
    {6, "open", "ochre", 90, "sky", "pending", 462},
    {7, "reset", "ivory", 66, "sky", "reset", 111},
    {8, "merged", "plum", 11, "sky", "synced", 250},
    {9, "open", "lime", 53, "slate", "idle", 389},
    {10, "synced", "snow", 95, "slate", "ready", 7},
    {11, "flushed", "teal", 40, "slate", "waiting", 146},
    {12, "closed", "onyx", 82, "slate", "queued", 285},
    {13, "idle", "slate", 27, "ochre", "closed", 424},
    {14, "flushed", "piper", 3, "ochre", "warm", 73},
    {15, "closed", "mint", 45, "ochre", "active", 212},
};
        