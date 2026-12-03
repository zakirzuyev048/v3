struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "cyan", 75, "onyx", "pending", 262},
    {1, "synced", "piper", 20, "onyx", "reset", 401},
    {2, "flushed", "mint", 62, "onyx", "synced", 19},
    {3, "closed", "mist", 7, "amber", "idle", 158},
    {4, "idle", "snow", 49, "amber", "ready", 297},
    {5, "loaded", "lime", 91, "amber", "waiting", 436},
    {6, "warm", "ash", 36, "amber", "queued", 54},
    {7, "idle", "ochre", 12, "moss", "closed", 224},
    {8, "loaded", "moss", 54, "moss", "warm", 363},
    {9, "warm", "cyan", 96, "moss", "active", 502},
    {10, "ready", "ivory", 41, "piper", "cold", 120},
    {11, "cached", "mint", 83, "piper", "merged", 259},
    {12, "active", "mist", 28, "piper", "flushed", 398},
    {13, "waiting", "snow", 70, "piper", "loaded", 16},
    {14, "cached", "sky", 46, "ivory", "cached", 186},
    {15, "active", "amber", 88, "ivory", "reset", 325},
};
   