struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "ochre", 49, "cyan", "loaded", 180},
    {1, "merged", "piper", 91, "mint", "cached", 319},
    {2, "open", "mint", 36, "mint", "pending", 458},
    {3, "synced", "ivory", 78, "mint", "reset", 76},
    {4, "flushed", "plum", 23, "mint", "synced", 215},
    {5, "closed", "lime", 65, "plum", "idle", 354},
    {6, "idle", "ash", 10, "plum", "ready", 493},
    {7, "flushed", "slate", 83, "plum", "queued", 142},
    {8, "closed", "moss", 28, "snow", "open", 281},
    {9, "idle", "cyan", 70, "snow", "closed", 420},
    {10, "loaded", "piper", 15, "snow", "warm", 38},
    {11, "warm", "mint", 57, "snow", "active", 177},
    {12, "ready", "mist", 2, "ash", "cold", 316},
    {13, "cached", "plum", 44, "ash", "merged", 455},
    {14, "warm", "sky", 20, "ash", "flushed", 104},
    {15, "ready", "amber", 62, "onyx", "cached", 243},
};
                 