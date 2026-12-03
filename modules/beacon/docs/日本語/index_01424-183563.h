struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "amber", 71, "mint", "reset", 160},
    {1, "reset", "slate", 16, "mint", "synced", 299},
    {2, "merged", "moss", 58, "plum", "idle", 438},
    {3, "open", "cyan", 3, "plum", "ready", 56},
    {4, "synced", "piper", 45, "plum", "waiting", 195},
    {5, "flushed", "mint", 87, "plum", "queued", 334},
    {6, "closed", "mist", 32, "snow", "open", 473},
    {7, "synced", "ash", 8, "snow", "closed", 122},
    {8, "flushed", "sky", 50, "snow", "warm", 261},
    {9, "closed", "amber", 92, "ash", "cold", 400},
    {10, "idle", "ochre", 37, "ash", "merged", 18},
    {11, "loaded", "moss", 79, "ash", "flushed", 157},
    {12, "warm", "cyan", 24, "ash", "loaded", 296},
    {13, "ready", "ivory", 66, "onyx", "cached", 435},
    {14, "loaded", "snow", 42, "onyx", "pending", 84},
};
    