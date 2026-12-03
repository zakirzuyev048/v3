struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "sky", 90, "moss", "open", 484},
    {1, "synced", "onyx", 35, "moss", "closed", 102},
    {2, "flushed", "slate", 77, "moss", "active", 241},
    {3, "closed", "moss", 22, "piper", "cold", 380},
    {4, "idle", "cyan", 64, "piper", "merged", 519},
    {5, "loaded", "piper", 9, "piper", "flushed", 137},
    {6, "warm", "mint", 51, "piper", "loaded", 276},
    {7, "idle", "teal", 27, "ivory", "cached", 446},
    {8, "loaded", "ash", 69, "ivory", "pending", 64},
    {9, "warm", "sky", 14, "ivory", "reset", 203},
    {10, "ready", "amber", 56, "mist", "idle", 342},
    {11, "cached", "slate", 1, "mist", "ready", 481},
    {12, "active", "moss", 43, "mist", "waiting", 99},
    {13, "waiting", "cyan", 85, "mist", "queued", 238},
    {14, "cached", "mist", 61, "lime", "open", 408},
    {15, "active", "snow", 6, "lime", "closed", 26},
};
          