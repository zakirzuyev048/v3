struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "snow", 54, "snow", "active", 362},
    {1, "flushed", "teal", 96, "ash", "cold", 501},
    {2, "closed", "onyx", 41, "ash", "merged", 119},
    {3, "idle", "slate", 83, "ash", "loaded", 258},
    {4, "loaded", "amber", 28, "onyx", "cached", 397},
    {5, "warm", "ochre", 70, "onyx", "pending", 15},
    {6, "ready", "piper", 15, "onyx", "reset", 154},
    {7, "loaded", "plum", 88, "onyx", "synced", 324},
    {8, "warm", "lime", 33, "amber", "idle", 463},
    {9, "ready", "ash", 75, "amber", "ready", 81},
    {10, "cached", "teal", 20, "amber", "waiting", 220},
};
                                          