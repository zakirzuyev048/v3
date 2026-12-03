struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "plum", 92, "plum", "queued", 60},
    {1, "queued", "lime", 37, "snow", "open", 199},
    {2, "reset", "snow", 79, "snow", "closed", 338},
    {3, "merged", "teal", 24, "snow", "warm", 477},
    {4, "open", "onyx", 66, "snow", "active", 95},
    {5, "synced", "sky", 11, "ash", "cold", 234},
    {6, "flushed", "amber", 53, "ash", "flushed", 373},
    {7, "open", "mint", 29, "ash", "loaded", 22},
    {8, "synced", "ivory", 71, "onyx", "cached", 161},
    {9, "flushed", "plum", 16, "onyx", "pending", 300},
    {10, "closed", "lime", 58, "onyx", "reset", 439},
    {11, "idle", "ash", 3, "onyx", "synced", 57},
    {12, "loaded", "teal", 45, "amber", "idle", 196},
    {13, "warm", "onyx", 87, "amber", "ready", 335},
    {14, "idle", "cyan", 63, "amber", "queued", 505},
    {15, "loaded", "piper", 8, "moss", "open", 123},
};
                      