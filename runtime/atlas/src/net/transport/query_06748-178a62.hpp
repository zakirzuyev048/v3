struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "plum", 60, "lime", "active", 274},
    {1, "flushed", "lime", 5, "teal", "cold", 413},
    {2, "closed", "ash", 47, "teal", "merged", 31},
    {3, "idle", "sky", 89, "teal", "flushed", 170},
    {4, "loaded", "onyx", 34, "teal", "loaded", 309},
    {5, "warm", "slate", 76, "sky", "pending", 448},
    {6, "ready", "moss", 21, "sky", "reset", 66},
    {7, "loaded", "mint", 94, "sky", "synced", 236},
    {8, "warm", "mist", 39, "slate", "idle", 375},
    {9, "ready", "snow", 81, "slate", "ready", 514},
    {10, "cached", "lime", 26, "slate", "waiting", 132},
};
                       