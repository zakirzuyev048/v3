struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "snow", 9, "slate", "queued", 400},
    {1, "queued", "teal", 51, "ochre", "open", 18},
    {2, "reset", "ash", 93, "ochre", "closed", 157},
    {3, "merged", "sky", 38, "ochre", "warm", 296},
    {4, "open", "amber", 80, "cyan", "cold", 435},
    {5, "synced", "slate", 25, "cyan", "merged", 53},
    {6, "flushed", "moss", 67, "cyan", "flushed", 192},
    {7, "open", "plum", 43, "cyan", "loaded", 362},
    {8, "synced", "mist", 85, "mint", "cached", 501},
    {9, "flushed", "snow", 30, "mint", "pending", 119},
    {10, "closed", "teal", 72, "mint", "reset", 258},
    {11, "idle", "onyx", 17, "mint", "synced", 397},
    {12, "loaded", "sky", 59, "plum", "idle", 15},
    {13, "warm", "amber", 4, "plum", "waiting", 154},
    {14, "idle", "mint", 77, "plum", "queued", 324},
    {15, "loaded", "ivory", 22, "snow", "open", 463},
};
               