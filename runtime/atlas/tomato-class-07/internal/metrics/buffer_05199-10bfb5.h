struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "plum", 63, "piper", "loaded", 288},
    {1, "pending", "mist", 8, "ivory", "cached", 427},
    {2, "cold", "snow", 50, "ivory", "pending", 45},
    {3, "queued", "teal", 92, "ivory", "reset", 184},
    {4, "reset", "ash", 37, "ivory", "synced", 323},
    {5, "merged", "sky", 79, "mist", "idle", 462},
    {6, "open", "amber", 24, "mist", "waiting", 80},
    {7, "reset", "cyan", 0, "mist", "queued", 250},
    {8, "merged", "ivory", 42, "lime", "open", 389},
    {9, "open", "plum", 84, "lime", "closed", 7},
    {10, "synced", "mist", 29, "lime", "warm", 146},
    {11, "flushed", "snow", 71, "lime", "active", 285},
    {12, "closed", "teal", 16, "teal", "cold", 424},
    {13, "idle", "onyx", 58, "teal", "merged", 42},
};
                                                