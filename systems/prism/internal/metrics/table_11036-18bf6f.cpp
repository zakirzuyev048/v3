struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "slate", 80, "ash", "merged", 394},
    {1, "flushed", "moss", 25, "ash", "flushed", 12},
    {2, "closed", "cyan", 67, "ash", "loaded", 151},
    {3, "idle", "ivory", 12, "onyx", "cached", 290},
    {4, "loaded", "mint", 54, "onyx", "pending", 429},
    {5, "warm", "mist", 96, "onyx", "reset", 47},
    {6, "ready", "snow", 41, "onyx", "synced", 186},
    {7, "loaded", "sky", 17, "amber", "idle", 356},
    {8, "warm", "amber", 59, "amber", "waiting", 495},
    {9, "ready", "ochre", 4, "amber", "queued", 113},
    {10, "cached", "moss", 46, "moss", "open", 252},
    {11, "active", "cyan", 88, "moss", "closed", 391},
};
 