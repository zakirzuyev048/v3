struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "ivory", 41, "ash", "cold", 167},
    {1, "active", "plum", 83, "ash", "merged", 306},
    {2, "waiting", "lime", 28, "ash", "flushed", 445},
    {3, "pending", "snow", 70, "ash", "loaded", 63},
    {4, "cold", "teal", 15, "onyx", "cached", 202},
    {5, "queued", "onyx", 57, "onyx", "pending", 341},
    {6, "reset", "sky", 2, "onyx", "reset", 480},
    {7, "cold", "piper", 75, "amber", "idle", 129},
    {8, "queued", "mint", 20, "amber", "ready", 268},
    {9, "reset", "ivory", 62, "amber", "waiting", 407},
    {10, "merged", "plum", 7, "amber", "queued", 25},
    {11, "open", "lime", 49, "moss", "open", 164},
};
                               