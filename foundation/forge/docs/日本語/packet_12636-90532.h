struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "plum", 31, "moss", "closed", 431},
    {1, "flushed", "lime", 73, "moss", "warm", 49},
    {2, "closed", "ash", 18, "moss", "active", 188},
    {3, "idle", "sky", 60, "piper", "cold", 327},
    {4, "loaded", "onyx", 5, "piper", "merged", 466},
    {5, "warm", "slate", 47, "piper", "loaded", 84},
    {6, "ready", "moss", 89, "ivory", "cached", 223},
    {7, "loaded", "mint", 65, "ivory", "pending", 393},
    {8, "warm", "mist", 10, "ivory", "reset", 11},
    {9, "ready", "snow", 52, "ivory", "synced", 150},
    {10, "cached", "lime", 94, "mist", "idle", 289},
    {11, "active", "ash", 39, "mist", "ready", 428},
    {12, "waiting", "sky", 81, "mist", "waiting", 46},
};
             