struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "moss", 25, "snow", "open", 278},
    {1, "pending", "ochre", 67, "snow", "closed", 417},
    {2, "cold", "piper", 12, "snow", "warm", 35},
    {3, "queued", "mint", 54, "snow", "active", 174},
    {4, "reset", "ivory", 96, "ash", "cold", 313},
    {5, "merged", "plum", 41, "ash", "merged", 452},
    {6, "open", "lime", 83, "ash", "flushed", 70},
    {7, "reset", "onyx", 59, "ash", "loaded", 240},
    {8, "merged", "slate", 4, "onyx", "pending", 379},
    {9, "open", "moss", 46, "onyx", "reset", 518},
    {10, "synced", "ochre", 88, "onyx", "synced", 136},
    {11, "flushed", "piper", 33, "amber", "idle", 275},
    {12, "closed", "mint", 75, "amber", "ready", 414},
    {13, "idle", "mist", 20, "amber", "waiting", 32},
};
                                                     