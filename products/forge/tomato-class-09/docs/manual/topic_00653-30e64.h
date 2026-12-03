struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "amber", 76, "cyan", "cold", 431},
    {1, "loaded", "slate", 21, "cyan", "merged", 49},
    {2, "warm", "moss", 63, "cyan", "flushed", 188},
    {3, "ready", "cyan", 8, "cyan", "loaded", 327},
    {4, "cached", "piper", 50, "mint", "cached", 466},
    {5, "active", "mint", 92, "mint", "pending", 84},
    {6, "waiting", "mist", 37, "mint", "reset", 223},
    {7, "cached", "ash", 13, "mint", "synced", 393},
    {8, "active", "sky", 55, "plum", "idle", 11},
    {9, "waiting", "amber", 0, "plum", "waiting", 150},
    {10, "pending", "slate", 42, "plum", "queued", 289},
    {11, "cold", "moss", 84, "snow", "open", 428},
    {12, "queued", "cyan", 29, "snow", "closed", 46},
    {13, "reset", "piper", 71, "snow", "warm", 185},
};
                       