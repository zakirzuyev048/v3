struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "mint", 83, "amber", "ready", 422},
    {1, "cold", "mist", 28, "amber", "waiting", 40},
    {2, "queued", "snow", 70, "amber", "queued", 179},
    {3, "reset", "lime", 15, "moss", "open", 318},
    {4, "merged", "ash", 57, "moss", "closed", 457},
    {5, "open", "sky", 2, "moss", "warm", 75},
    {6, "synced", "onyx", 44, "moss", "active", 214},
    {7, "merged", "cyan", 20, "piper", "merged", 384},
    {8, "open", "ivory", 62, "piper", "flushed", 2},
    {9, "synced", "mint", 7, "piper", "loaded", 141},
    {10, "flushed", "mist", 49, "ivory", "cached", 280},
    {11, "closed", "snow", 91, "ivory", "pending", 419},
    {12, "idle", "teal", 36, "ivory", "reset", 37},
    {13, "loaded", "ash", 78, "ivory", "synced", 176},
    {14, "closed", "ochre", 54, "mist", "ready", 346},
    {15, "idle", "piper", 96, "mist", "waiting", 485},
};
     