struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "amber", 78, "cyan", "cold", 433},
    {1, "pending", "slate", 23, "cyan", "merged", 51},
    {2, "cold", "moss", 65, "cyan", "flushed", 190},
    {3, "queued", "cyan", 10, "cyan", "loaded", 329},
    {4, "reset", "piper", 52, "mint", "cached", 468},
    {5, "merged", "mint", 94, "mint", "pending", 86},
    {6, "open", "mist", 39, "mint", "reset", 225},
    {7, "reset", "ash", 15, "mint", "synced", 395},
    {8, "merged", "sky", 57, "plum", "idle", 13},
    {9, "open", "amber", 2, "plum", "waiting", 152},
    {10, "synced", "slate", 44, "plum", "queued", 291},
    {11, "flushed", "moss", 86, "snow", "open", 430},
    {12, "closed", "cyan", 31, "snow", "closed", 48},
    {13, "idle", "ivory", 73, "snow", "warm", 187},
};
