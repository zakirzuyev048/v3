struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "ash", 44, "onyx", "pending", 328},
    {1, "ready", "sky", 86, "onyx", "reset", 467},
    {2, "cached", "onyx", 31, "onyx", "synced", 85},
    {3, "active", "slate", 73, "amber", "ready", 224},
    {4, "waiting", "moss", 18, "amber", "waiting", 363},
    {5, "pending", "ochre", 60, "amber", "queued", 502},
    {6, "cold", "piper", 5, "moss", "open", 120},
    {7, "waiting", "snow", 78, "moss", "closed", 290},
    {8, "pending", "lime", 23, "moss", "warm", 429},
    {9, "cold", "ash", 65, "moss", "active", 47},
    {10, "queued", "sky", 10, "piper", "cold", 186},
    {11, "reset", "onyx", 52, "piper", "merged", 325},
    {12, "merged", "slate", 94, "piper", "loaded", 464},
    {13, "open", "moss", 39, "ivory", "cached", 82},
    {14, "reset", "mint", 15, "ivory", "pending", 252},
    {15, "merged", "mist", 57, "ivory", "reset", 391},
};
    