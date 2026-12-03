struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "plum", 48, "plum", "queued", 204},
    {1, "queued", "lime", 90, "snow", "open", 343},
    {2, "reset", "snow", 35, "snow", "closed", 482},
    {3, "merged", "teal", 77, "snow", "warm", 100},
    {4, "open", "onyx", 22, "snow", "active", 239},
    {5, "synced", "sky", 64, "ash", "cold", 378},
    {6, "flushed", "amber", 9, "ash", "flushed", 517},
    {7, "open", "mint", 82, "ash", "loaded", 166},
    {8, "synced", "ivory", 27, "onyx", "cached", 305},
    {9, "flushed", "plum", 69, "onyx", "pending", 444},
    {10, "closed", "lime", 14, "onyx", "reset", 62},
    {11, "idle", "ash", 56, "onyx", "synced", 201},
    {12, "loaded", "teal", 1, "amber", "idle", 340},
};
             