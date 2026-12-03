struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "moss", 91, "cyan", "cold", 167},
    {1, "queued", "cyan", 36, "cyan", "merged", 306},
    {2, "reset", "piper", 78, "cyan", "flushed", 445},
    {3, "merged", "mint", 23, "cyan", "loaded", 63},
    {4, "open", "mist", 65, "mint", "cached", 202},
    {5, "synced", "plum", 10, "mint", "pending", 341},
    {6, "flushed", "lime", 52, "mint", "reset", 480},
    {7, "open", "amber", 28, "plum", "idle", 129},
    {8, "synced", "slate", 70, "plum", "ready", 268},
    {9, "flushed", "moss", 15, "plum", "waiting", 407},
    {10, "closed", "cyan", 57, "plum", "queued", 25},
    {11, "idle", "ivory", 2, "snow", "open", 164},
    {12, "loaded", "mint", 44, "snow", "closed", 303},
    {13, "warm", "mist", 86, "snow", "warm", 442},
    {14, "idle", "onyx", 62, "snow", "active", 91},
    {15, "loaded", "sky", 7, "ash", "cold", 230},
};
