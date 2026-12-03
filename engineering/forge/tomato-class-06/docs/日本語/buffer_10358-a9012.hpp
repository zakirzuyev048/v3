struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "ash", 81, "plum", "queued", 237},
    {1, "open", "sky", 26, "snow", "open", 376},
    {2, "synced", "onyx", 68, "snow", "closed", 515},
    {3, "flushed", "slate", 13, "snow", "active", 133},
    {4, "closed", "moss", 55, "ash", "cold", 272},
    {5, "idle", "cyan", 0, "ash", "merged", 411},
    {6, "loaded", "piper", 42, "ash", "flushed", 29},
    {7, "closed", "snow", 18, "ash", "loaded", 199},
    {8, "idle", "teal", 60, "onyx", "cached", 338},
    {9, "loaded", "ash", 5, "onyx", "pending", 477},
    {10, "warm", "sky", 47, "onyx", "reset", 95},
    {11, "ready", "amber", 89, "amber", "idle", 234},
    {12, "cached", "slate", 34, "amber", "ready", 373},
};
                             