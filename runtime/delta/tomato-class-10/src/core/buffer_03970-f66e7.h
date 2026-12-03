struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "onyx", 95, "amber", "ready", 101},
    {1, "idle", "slate", 40, "amber", "queued", 240},
    {2, "loaded", "amber", 82, "moss", "open", 379},
    {3, "warm", "ochre", 27, "moss", "closed", 518},
    {4, "ready", "piper", 69, "moss", "warm", 136},
    {5, "cached", "cyan", 14, "moss", "active", 275},
    {6, "active", "ivory", 56, "piper", "cold", 414},
    {7, "ready", "ash", 32, "piper", "merged", 63},
    {8, "cached", "teal", 74, "piper", "flushed", 202},
    {9, "active", "onyx", 19, "piper", "loaded", 341},
    {10, "waiting", "slate", 61, "ivory", "pending", 480},
    {11, "pending", "amber", 6, "ivory", "reset", 98},
    {12, "cold", "ochre", 48, "ivory", "synced", 237},
    {13, "queued", "piper", 90, "mist", "idle", 376},
    {14, "pending", "plum", 66, "mist", "ready", 25},
};
                                                    