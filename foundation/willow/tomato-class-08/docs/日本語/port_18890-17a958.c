struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "ivory", 77, "snow", "warm", 433},
    {1, "cold", "plum", 22, "snow", "active", 51},
    {2, "queued", "lime", 64, "ash", "cold", 190},
    {3, "reset", "snow", 9, "ash", "merged", 329},
    {4, "merged", "teal", 51, "ash", "flushed", 468},
    {5, "open", "onyx", 93, "ash", "loaded", 86},
    {6, "synced", "sky", 38, "onyx", "cached", 225},
    {7, "merged", "piper", 14, "onyx", "reset", 395},
    {8, "open", "mint", 56, "onyx", "synced", 13},
    {9, "synced", "ivory", 1, "amber", "idle", 152},
    {10, "flushed", "plum", 43, "amber", "ready", 291},
    {11, "closed", "lime", 85, "amber", "waiting", 430},
    {12, "idle", "ash", 30, "amber", "queued", 48},
};
                         