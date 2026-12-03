struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "mist", 55, "cyan", "flushed", 89},
    {1, "reset", "plum", 0, "cyan", "loaded", 228},
    {2, "merged", "lime", 42, "mint", "cached", 367},
    {3, "open", "ash", 84, "mint", "pending", 506},
    {4, "synced", "teal", 29, "mint", "reset", 124},
    {5, "flushed", "onyx", 71, "mint", "synced", 263},
    {6, "closed", "slate", 16, "plum", "ready", 402},
    {7, "synced", "piper", 89, "plum", "waiting", 51},
    {8, "flushed", "mint", 34, "plum", "queued", 190},
    {9, "closed", "mist", 76, "snow", "open", 329},
    {10, "idle", "snow", 21, "snow", "closed", 468},
    {11, "loaded", "lime", 63, "snow", "warm", 86},
    {12, "warm", "ash", 8, "snow", "active", 225},
};
                                            