struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "amber", 39, "snow", "warm", 153},
    {1, "merged", "ochre", 81, "snow", "active", 292},
    {2, "open", "piper", 26, "ash", "cold", 431},
    {3, "synced", "cyan", 68, "ash", "merged", 49},
    {4, "flushed", "ivory", 13, "ash", "flushed", 188},
    {5, "closed", "plum", 55, "ash", "loaded", 327},
    {6, "idle", "lime", 0, "onyx", "cached", 466},
    {7, "flushed", "onyx", 73, "onyx", "pending", 115},
    {8, "closed", "slate", 18, "onyx", "synced", 254},
    {9, "idle", "moss", 60, "amber", "idle", 393},
    {10, "loaded", "ochre", 5, "amber", "ready", 11},
    {11, "warm", "piper", 47, "amber", "waiting", 150},
    {12, "ready", "mint", 89, "amber", "queued", 289},
};
                       