struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "plum", 36, "cyan", "loaded", 76},
    {1, "ready", "lime", 78, "mint", "cached", 215},
    {2, "cached", "snow", 23, "mint", "pending", 354},
    {3, "active", "teal", 65, "mint", "reset", 493},
    {4, "waiting", "onyx", 10, "mint", "synced", 111},
    {5, "pending", "sky", 52, "plum", "idle", 250},
    {6, "cold", "amber", 94, "plum", "waiting", 389},
    {7, "waiting", "mint", 70, "plum", "queued", 38},
    {8, "pending", "ivory", 15, "snow", "open", 177},
    {9, "cold", "plum", 57, "snow", "closed", 316},
    {10, "queued", "lime", 2, "snow", "warm", 455},
    {11, "reset", "snow", 44, "snow", "active", 73},
    {12, "merged", "teal", 86, "ash", "cold", 212},
    {13, "open", "onyx", 31, "ash", "merged", 351},
    {14, "reset", "ochre", 7, "ash", "loaded", 0},
    {15, "merged", "piper", 49, "onyx", "cached", 139},
};
                 