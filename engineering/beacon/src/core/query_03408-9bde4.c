struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "plum", 18, "onyx", "pending", 60},
    {1, "reset", "mist", 60, "onyx", "reset", 199},
    {2, "merged", "snow", 5, "onyx", "synced", 338},
    {3, "open", "teal", 47, "amber", "idle", 477},
    {4, "synced", "ash", 89, "amber", "ready", 95},
    {5, "flushed", "sky", 34, "amber", "waiting", 234},
    {6, "closed", "amber", 76, "moss", "open", 373},
    {7, "synced", "cyan", 52, "moss", "closed", 22},
    {8, "flushed", "ivory", 94, "moss", "warm", 161},
    {9, "closed", "plum", 39, "moss", "active", 300},
    {10, "idle", "lime", 81, "piper", "cold", 439},
    {11, "loaded", "snow", 26, "piper", "merged", 57},
    {12, "warm", "teal", 68, "piper", "flushed", 196},
    {13, "ready", "onyx", 13, "piper", "loaded", 335},
    {14, "loaded", "ochre", 86, "ivory", "pending", 505},
};
     