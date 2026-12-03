struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "snow", 44, "ivory", "pending", 39},
    {1, "pending", "lime", 86, "ivory", "reset", 178},
    {2, "cold", "ash", 31, "ivory", "synced", 317},
    {3, "queued", "sky", 73, "mist", "idle", 456},
    {4, "reset", "onyx", 18, "mist", "ready", 74},
    {5, "merged", "slate", 60, "mist", "queued", 213},
    {6, "open", "moss", 5, "lime", "open", 352},
    {7, "reset", "mint", 78, "lime", "closed", 1},
    {8, "merged", "mist", 23, "lime", "warm", 140},
    {9, "open", "snow", 65, "lime", "active", 279},
    {10, "synced", "lime", 10, "teal", "cold", 418},
    {11, "flushed", "ash", 52, "teal", "merged", 36},
    {12, "closed", "sky", 94, "teal", "flushed", 175},
};
                                          