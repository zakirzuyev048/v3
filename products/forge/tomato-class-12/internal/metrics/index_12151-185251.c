struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "ash", 31, "amber", "ready", 467},
    {1, "closed", "sky", 73, "amber", "waiting", 85},
    {2, "idle", "amber", 18, "moss", "open", 224},
    {3, "loaded", "slate", 60, "moss", "closed", 363},
    {4, "warm", "moss", 5, "moss", "warm", 502},
    {5, "ready", "cyan", 47, "moss", "active", 120},
    {6, "cached", "piper", 89, "piper", "cold", 259},
    {7, "warm", "snow", 65, "piper", "merged", 429},
    {8, "ready", "teal", 10, "piper", "flushed", 47},
    {9, "cached", "ash", 52, "piper", "loaded", 186},
};
                         