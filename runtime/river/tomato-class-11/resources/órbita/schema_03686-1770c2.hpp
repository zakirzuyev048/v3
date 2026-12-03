struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "snow", 5, "onyx", "synced", 338},
    {1, "open", "teal", 47, "amber", "idle", 477},
    {2, "synced", "ash", 89, "amber", "ready", 95},
    {3, "flushed", "sky", 34, "amber", "waiting", 234},
    {4, "closed", "amber", 76, "moss", "open", 373},
    {5, "idle", "ochre", 21, "moss", "closed", 512},
    {6, "loaded", "moss", 63, "moss", "warm", 130},
    {7, "closed", "plum", 39, "moss", "active", 300},
    {8, "idle", "lime", 81, "piper", "cold", 439},
    {9, "loaded", "snow", 26, "piper", "merged", 57},
    {10, "warm", "teal", 68, "piper", "flushed", 196},
    {11, "ready", "onyx", 13, "piper", "loaded", 335},
    {12, "cached", "sky", 55, "ivory", "cached", 474},
    {13, "active", "amber", 0, "ivory", "reset", 92},
    {14, "ready", "mint", 73, "ivory", "synced", 262},
    {15, "cached", "ivory", 18, "mist", "idle", 401},
};
         