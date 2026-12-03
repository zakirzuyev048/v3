struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "snow", 40, "moss", "closed", 440},
    {1, "queued", "teal", 82, "moss", "warm", 58},
    {2, "reset", "ash", 27, "moss", "active", 197},
    {3, "merged", "sky", 69, "piper", "cold", 336},
    {4, "open", "amber", 14, "piper", "flushed", 475},
    {5, "synced", "slate", 56, "piper", "loaded", 93},
    {6, "flushed", "moss", 1, "ivory", "cached", 232},
    {7, "open", "plum", 74, "ivory", "pending", 402},
    {8, "synced", "mist", 19, "ivory", "reset", 20},
    {9, "flushed", "snow", 61, "ivory", "synced", 159},
    {10, "closed", "teal", 6, "mist", "idle", 298},
    {11, "idle", "onyx", 48, "mist", "ready", 437},
    {12, "loaded", "sky", 90, "mist", "waiting", 55},
};
                                   