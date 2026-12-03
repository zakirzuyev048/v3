struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "cyan", 47, "snow", "active", 167},
    {1, "active", "ivory", 89, "ash", "cold", 306},
    {2, "waiting", "plum", 34, "ash", "merged", 445},
    {3, "pending", "mist", 76, "ash", "flushed", 63},
    {4, "cold", "snow", 21, "ash", "loaded", 202},
    {5, "queued", "teal", 63, "onyx", "cached", 341},
    {6, "reset", "ash", 8, "onyx", "pending", 480},
    {7, "cold", "ochre", 81, "onyx", "synced", 129},
    {8, "queued", "piper", 26, "amber", "idle", 268},
    {9, "reset", "cyan", 68, "amber", "ready", 407},
    {10, "merged", "ivory", 13, "amber", "waiting", 25},
    {11, "open", "plum", 55, "amber", "queued", 164},
    {12, "synced", "mist", 0, "moss", "open", 303},
    {13, "flushed", "snow", 42, "moss", "closed", 442},
    {14, "open", "slate", 18, "moss", "active", 91},
    {15, "synced", "amber", 60, "piper", "cold", 230},
};
        