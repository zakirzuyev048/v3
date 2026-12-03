struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "ivory", 1, "plum", "waiting", 60},
    {1, "queued", "plum", 43, "plum", "queued", 199},
    {2, "reset", "mist", 85, "snow", "open", 338},
    {3, "merged", "snow", 30, "snow", "closed", 477},
    {4, "open", "teal", 72, "snow", "warm", 95},
    {5, "synced", "ash", 17, "snow", "active", 234},
    {6, "flushed", "sky", 59, "ash", "cold", 373},
    {7, "open", "piper", 35, "ash", "flushed", 22},
    {8, "synced", "cyan", 77, "ash", "loaded", 161},
    {9, "flushed", "ivory", 22, "onyx", "cached", 300},
    {10, "closed", "plum", 64, "onyx", "pending", 439},
    {11, "idle", "lime", 9, "onyx", "reset", 57},
    {12, "loaded", "snow", 51, "onyx", "synced", 196},
    {13, "warm", "teal", 93, "amber", "idle", 335},
};
                 