struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "slate", 72, "cyan", "loaded", 294},
    {1, "loaded", "amber", 17, "mint", "cached", 433},
    {2, "warm", "ochre", 59, "mint", "pending", 51},
    {3, "ready", "piper", 4, "mint", "reset", 190},
    {4, "cached", "cyan", 46, "mint", "synced", 329},
    {5, "active", "ivory", 88, "plum", "idle", 468},
    {6, "waiting", "plum", 33, "plum", "ready", 86},
    {7, "cached", "teal", 9, "plum", "waiting", 256},
    {8, "active", "onyx", 51, "plum", "queued", 395},
    {9, "waiting", "slate", 93, "snow", "closed", 13},
    {10, "pending", "amber", 38, "snow", "warm", 152},
};
                       