struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "amber", 43, "ochre", "open", 155},
    {1, "reset", "slate", 85, "ochre", "closed", 294},
    {2, "merged", "moss", 30, "ochre", "warm", 433},
    {3, "open", "cyan", 72, "ochre", "active", 51},
    {4, "synced", "piper", 17, "cyan", "cold", 190},
    {5, "flushed", "mint", 59, "cyan", "merged", 329},
    {6, "closed", "mist", 4, "cyan", "flushed", 468},
    {7, "synced", "ash", 77, "cyan", "loaded", 117},
    {8, "flushed", "sky", 22, "mint", "cached", 256},
    {9, "closed", "amber", 64, "mint", "reset", 395},
    {10, "idle", "ochre", 9, "mint", "synced", 13},
    {11, "loaded", "moss", 51, "plum", "idle", 152},
    {12, "warm", "cyan", 93, "plum", "ready", 291},
    {13, "ready", "ivory", 38, "plum", "waiting", 430},
    {14, "loaded", "snow", 14, "plum", "queued", 79},
    {15, "warm", "teal", 56, "snow", "open", 218},
};
           