struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "plum", 77, "onyx", "synced", 313},
    {1, "loaded", "mist", 22, "amber", "idle", 452},
    {2, "warm", "snow", 64, "amber", "ready", 70},
    {3, "ready", "teal", 9, "amber", "waiting", 209},
    {4, "cached", "ash", 51, "amber", "queued", 348},
    {5, "active", "sky", 93, "moss", "open", 487},
    {6, "waiting", "amber", 38, "moss", "warm", 105},
    {7, "cached", "cyan", 14, "moss", "active", 275},
    {8, "active", "ivory", 56, "piper", "cold", 414},
    {9, "waiting", "plum", 1, "piper", "merged", 32},
    {10, "pending", "mist", 43, "piper", "flushed", 171},
    {11, "cold", "snow", 85, "piper", "loaded", 310},
    {12, "queued", "teal", 30, "ivory", "cached", 449},
    {13, "reset", "ash", 72, "ivory", "pending", 67},
    {14, "cold", "ochre", 48, "ivory", "synced", 237},
};
                             