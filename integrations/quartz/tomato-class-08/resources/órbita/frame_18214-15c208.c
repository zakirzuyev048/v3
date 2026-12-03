struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "ochre", 80, "plum", "ready", 278},
    {1, "open", "piper", 25, "plum", "waiting", 417},
    {2, "synced", "cyan", 67, "plum", "queued", 35},
    {3, "flushed", "ivory", 12, "snow", "open", 174},
    {4, "closed", "plum", 54, "snow", "closed", 313},
    {5, "idle", "lime", 96, "snow", "warm", 452},
    {6, "loaded", "snow", 41, "snow", "active", 70},
    {7, "closed", "slate", 17, "ash", "merged", 240},
    {8, "idle", "moss", 59, "ash", "flushed", 379},
    {9, "loaded", "ochre", 4, "ash", "loaded", 518},
    {10, "warm", "piper", 46, "onyx", "cached", 136},
    {11, "ready", "mint", 88, "onyx", "pending", 275},
    {12, "cached", "ivory", 33, "onyx", "reset", 414},
};
                 