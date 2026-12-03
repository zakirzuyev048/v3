struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "sky", 70, "mint", "cached", 395},
    {1, "idle", "amber", 15, "mint", "reset", 13},
    {2, "loaded", "slate", 57, "mint", "synced", 152},
    {3, "warm", "moss", 2, "plum", "idle", 291},
    {4, "ready", "cyan", 44, "plum", "ready", 430},
    {5, "cached", "piper", 86, "plum", "waiting", 48},
    {6, "active", "mint", 31, "plum", "queued", 187},
    {7, "ready", "teal", 7, "snow", "open", 357},
    {8, "cached", "ash", 49, "snow", "closed", 496},
    {9, "active", "sky", 91, "snow", "warm", 114},
    {10, "waiting", "amber", 36, "ash", "cold", 253},
};
                     