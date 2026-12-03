struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "ivory", 16, "snow", "open", 178},
    {1, "merged", "plum", 58, "snow", "closed", 317},
    {2, "open", "lime", 3, "snow", "warm", 456},
    {3, "synced", "snow", 45, "snow", "active", 74},
    {4, "flushed", "teal", 87, "ash", "cold", 213},
    {5, "closed", "onyx", 32, "ash", "merged", 352},
    {6, "idle", "slate", 74, "ash", "loaded", 491},
    {7, "flushed", "piper", 50, "onyx", "cached", 140},
    {8, "closed", "mint", 92, "onyx", "pending", 279},
    {9, "idle", "mist", 37, "onyx", "reset", 418},
    {10, "loaded", "plum", 79, "onyx", "synced", 36},
    {11, "warm", "lime", 24, "amber", "idle", 175},
    {12, "ready", "ash", 66, "amber", "ready", 314},
    {13, "cached", "teal", 11, "amber", "waiting", 453},
    {14, "warm", "moss", 84, "moss", "open", 102},
};
                                     