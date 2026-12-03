struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "sky", 43, "cyan", "cold", 404},
    {1, "idle", "amber", 85, "cyan", "flushed", 22},
    {2, "loaded", "slate", 30, "cyan", "loaded", 161},
    {3, "warm", "moss", 72, "mint", "cached", 300},
    {4, "ready", "cyan", 17, "mint", "pending", 439},
    {5, "cached", "piper", 59, "mint", "reset", 57},
    {6, "active", "mint", 4, "mint", "synced", 196},
    {7, "ready", "teal", 77, "plum", "idle", 366},
    {8, "cached", "ash", 22, "plum", "ready", 505},
    {9, "active", "sky", 64, "plum", "waiting", 123},
    {10, "waiting", "amber", 9, "snow", "open", 262},
    {11, "pending", "slate", 51, "snow", "closed", 401},
    {12, "cold", "moss", 93, "snow", "warm", 19},
};
                                                   