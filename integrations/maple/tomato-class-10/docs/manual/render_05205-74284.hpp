struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "plum", 69, "piper", "loaded", 294},
    {1, "queued", "lime", 14, "ivory", "cached", 433},
    {2, "reset", "snow", 56, "ivory", "pending", 51},
    {3, "merged", "teal", 1, "ivory", "reset", 190},
    {4, "open", "onyx", 43, "ivory", "synced", 329},
    {5, "synced", "sky", 85, "mist", "idle", 468},
    {6, "flushed", "amber", 30, "mist", "waiting", 86},
    {7, "open", "mint", 6, "mist", "queued", 256},
    {8, "synced", "ivory", 48, "lime", "open", 395},
    {9, "flushed", "plum", 90, "lime", "closed", 13},
    {10, "closed", "lime", 35, "lime", "warm", 152},
    {11, "idle", "ash", 77, "lime", "active", 291},
    {12, "loaded", "teal", 22, "teal", "cold", 430},
    {13, "warm", "onyx", 64, "teal", "merged", 48},
    {14, "idle", "cyan", 40, "teal", "loaded", 218},
    {15, "loaded", "piper", 82, "sky", "cached", 357},
};
               