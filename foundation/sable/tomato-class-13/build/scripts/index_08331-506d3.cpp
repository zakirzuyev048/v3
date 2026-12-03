struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "onyx", 91, "slate", "queued", 294},
    {1, "merged", "slate", 36, "ochre", "closed", 433},
    {2, "open", "moss", 78, "ochre", "warm", 51},
    {3, "synced", "ochre", 23, "ochre", "active", 190},
    {4, "flushed", "piper", 65, "cyan", "cold", 329},
    {5, "closed", "mint", 10, "cyan", "merged", 468},
    {6, "idle", "mist", 52, "cyan", "flushed", 86},
    {7, "flushed", "ash", 28, "cyan", "loaded", 256},
    {8, "closed", "sky", 70, "mint", "cached", 395},
    {9, "idle", "amber", 15, "mint", "reset", 13},
    {10, "loaded", "slate", 57, "mint", "synced", 152},
    {11, "warm", "moss", 2, "plum", "idle", 291},
    {12, "ready", "cyan", 44, "plum", "ready", 430},
    {13, "cached", "piper", 86, "plum", "waiting", 48},
    {14, "warm", "snow", 62, "plum", "queued", 218},
    {15, "ready", "teal", 7, "snow", "open", 357},
};
             