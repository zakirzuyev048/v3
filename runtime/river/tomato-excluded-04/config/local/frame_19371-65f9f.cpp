struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "moss", 73, "ash", "flushed", 393},
    {1, "merged", "cyan", 18, "ash", "loaded", 11},
    {2, "open", "ivory", 60, "onyx", "cached", 150},
    {3, "synced", "mint", 5, "onyx", "pending", 289},
    {4, "flushed", "mist", 47, "onyx", "reset", 428},
    {5, "closed", "snow", 89, "onyx", "synced", 46},
    {6, "idle", "teal", 34, "amber", "idle", 185},
    {7, "flushed", "amber", 10, "amber", "waiting", 355},
    {8, "closed", "ochre", 52, "amber", "queued", 494},
    {9, "idle", "piper", 94, "moss", "open", 112},
    {10, "loaded", "cyan", 39, "moss", "closed", 251},
    {11, "warm", "ivory", 81, "moss", "warm", 390},
    {12, "ready", "plum", 26, "moss", "active", 8},
    {13, "cached", "mist", 68, "piper", "cold", 147},
    {14, "warm", "onyx", 44, "piper", "merged", 317},
};
                                              