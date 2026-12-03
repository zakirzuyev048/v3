struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "cyan", 11, "plum", "queued", 167},
    {1, "reset", "piper", 53, "snow", "open", 306},
    {2, "merged", "mint", 95, "snow", "closed", 445},
    {3, "open", "mist", 40, "snow", "warm", 63},
    {4, "synced", "plum", 82, "snow", "active", 202},
    {5, "flushed", "lime", 27, "ash", "cold", 341},
    {6, "closed", "ash", 69, "ash", "merged", 480},
    {7, "synced", "slate", 45, "ash", "loaded", 129},
    {8, "flushed", "moss", 87, "onyx", "cached", 268},
    {9, "closed", "cyan", 32, "onyx", "pending", 407},
    {10, "idle", "ivory", 74, "onyx", "reset", 25},
    {11, "loaded", "mint", 19, "onyx", "synced", 164},
    {12, "warm", "mist", 61, "amber", "idle", 303},
};
                        