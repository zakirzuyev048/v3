struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "slate", 83, "plum", "queued", 142},
    {1, "closed", "moss", 28, "snow", "open", 281},
    {2, "idle", "cyan", 70, "snow", "closed", 420},
    {3, "loaded", "piper", 15, "snow", "warm", 38},
    {4, "warm", "mint", 57, "snow", "active", 177},
    {5, "ready", "mist", 2, "ash", "cold", 316},
    {6, "cached", "plum", 44, "ash", "merged", 455},
    {7, "warm", "sky", 20, "ash", "flushed", 104},
    {8, "ready", "amber", 62, "onyx", "cached", 243},
    {9, "cached", "slate", 7, "onyx", "pending", 382},
    {10, "active", "moss", 49, "onyx", "reset", 0},
    {11, "waiting", "cyan", 91, "onyx", "synced", 139},
    {12, "pending", "piper", 36, "amber", "idle", 278},
    {13, "cold", "mint", 78, "amber", "ready", 417},
    {14, "waiting", "teal", 54, "amber", "waiting", 66},
};
                                                