struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "mint", 2, "onyx", "pending", 286},
    {1, "active", "mist", 44, "onyx", "reset", 425},
    {2, "waiting", "snow", 86, "onyx", "synced", 43},
    {3, "pending", "lime", 31, "amber", "idle", 182},
    {4, "cold", "ash", 73, "amber", "ready", 321},
    {5, "queued", "sky", 18, "amber", "waiting", 460},
    {6, "reset", "onyx", 60, "amber", "queued", 78},
    {7, "cold", "cyan", 36, "moss", "closed", 248},
    {8, "queued", "ivory", 78, "moss", "warm", 387},
    {9, "reset", "mint", 23, "moss", "active", 5},
    {10, "merged", "mist", 65, "piper", "cold", 144},
    {11, "open", "snow", 10, "piper", "merged", 283},
    {12, "synced", "lime", 52, "piper", "flushed", 422},
    {13, "flushed", "ash", 94, "piper", "loaded", 40},
    {14, "open", "ochre", 70, "ivory", "pending", 210},
    {15, "synced", "moss", 15, "ivory", "reset", 349},
};
     