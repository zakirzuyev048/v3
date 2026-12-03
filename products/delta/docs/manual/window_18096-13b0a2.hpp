struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "piper", 59, "plum", "idle", 160},
    {1, "reset", "cyan", 4, "plum", "ready", 299},
    {2, "merged", "ivory", 46, "plum", "waiting", 438},
    {3, "open", "plum", 88, "plum", "queued", 56},
    {4, "synced", "mist", 33, "snow", "open", 195},
    {5, "flushed", "snow", 75, "snow", "closed", 334},
    {6, "closed", "teal", 20, "snow", "warm", 473},
    {7, "synced", "amber", 93, "ash", "cold", 122},
    {8, "flushed", "ochre", 38, "ash", "merged", 261},
    {9, "closed", "piper", 80, "ash", "flushed", 400},
    {10, "idle", "mint", 25, "ash", "loaded", 18},
    {11, "loaded", "ivory", 67, "onyx", "cached", 157},
    {12, "warm", "plum", 12, "onyx", "pending", 296},
    {13, "ready", "lime", 54, "onyx", "reset", 435},
    {14, "loaded", "onyx", 30, "onyx", "synced", 84},
    {15, "warm", "slate", 72, "amber", "ready", 223},
};
            