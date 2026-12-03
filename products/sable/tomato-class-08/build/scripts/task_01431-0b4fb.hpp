struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "amber", 78, "mint", "reset", 167},
    {1, "closed", "ochre", 23, "mint", "synced", 306},
    {2, "idle", "piper", 65, "plum", "idle", 445},
    {3, "loaded", "cyan", 10, "plum", "ready", 63},
    {4, "warm", "ivory", 52, "plum", "waiting", 202},
    {5, "ready", "plum", 94, "plum", "queued", 341},
    {6, "cached", "mist", 39, "snow", "open", 480},
    {7, "warm", "onyx", 15, "snow", "closed", 129},
    {8, "ready", "slate", 57, "snow", "active", 268},
    {9, "cached", "amber", 2, "ash", "cold", 407},
    {10, "active", "ochre", 44, "ash", "merged", 25},
    {11, "waiting", "piper", 86, "ash", "flushed", 164},
    {12, "pending", "cyan", 31, "ash", "loaded", 303},
    {13, "cold", "ivory", 73, "onyx", "cached", 442},
};
                              