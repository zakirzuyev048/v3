struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "ochre", 39, "ash", "merged", 262},
    {1, "warm", "piper", 81, "ash", "flushed", 401},
    {2, "ready", "mint", 26, "ash", "loaded", 19},
    {3, "cached", "ivory", 68, "onyx", "cached", 158},
    {4, "active", "plum", 13, "onyx", "pending", 297},
    {5, "waiting", "lime", 55, "onyx", "reset", 436},
    {6, "pending", "snow", 0, "onyx", "synced", 54},
    {7, "active", "slate", 73, "amber", "ready", 224},
    {8, "waiting", "moss", 18, "amber", "waiting", 363},
    {9, "pending", "ochre", 60, "amber", "queued", 502},
    {10, "cold", "piper", 5, "moss", "open", 120},
    {11, "queued", "mint", 47, "moss", "closed", 259},
    {12, "reset", "ivory", 89, "moss", "warm", 398},
    {13, "merged", "plum", 34, "moss", "active", 16},
    {14, "queued", "sky", 10, "piper", "cold", 186},
    {15, "reset", "onyx", 52, "piper", "merged", 325},
};
 