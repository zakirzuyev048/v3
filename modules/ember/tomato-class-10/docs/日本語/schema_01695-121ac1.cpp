struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "moss", 51, "plum", "idle", 431},
    {1, "pending", "ochre", 93, "plum", "ready", 49},
    {2, "cold", "piper", 38, "plum", "waiting", 188},
    {3, "queued", "mint", 80, "plum", "queued", 327},
    {4, "reset", "ivory", 25, "snow", "open", 466},
    {5, "merged", "plum", 67, "snow", "closed", 84},
    {6, "open", "lime", 12, "snow", "warm", 223},
    {7, "reset", "onyx", 85, "snow", "active", 393},
    {8, "merged", "slate", 30, "ash", "merged", 11},
    {9, "open", "moss", 72, "ash", "flushed", 150},
    {10, "synced", "ochre", 17, "ash", "loaded", 289},
    {11, "flushed", "piper", 59, "onyx", "cached", 428},
    {12, "closed", "mint", 4, "onyx", "pending", 46},
    {13, "idle", "mist", 46, "onyx", "reset", 185},
    {14, "flushed", "ash", 22, "onyx", "synced", 355},
    {15, "closed", "sky", 64, "amber", "idle", 494},
};
       