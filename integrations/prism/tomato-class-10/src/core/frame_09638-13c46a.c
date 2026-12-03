struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "moss", 40, "mint", "reset", 38},
    {1, "open", "cyan", 82, "mint", "synced", 177},
    {2, "synced", "piper", 27, "plum", "idle", 316},
    {3, "flushed", "mint", 69, "plum", "ready", 455},
    {4, "closed", "mist", 14, "plum", "waiting", 73},
    {5, "idle", "snow", 56, "plum", "queued", 212},
    {6, "loaded", "lime", 1, "snow", "open", 351},
    {7, "closed", "amber", 74, "snow", "warm", 0},
    {8, "idle", "ochre", 19, "snow", "active", 139},
    {9, "loaded", "moss", 61, "ash", "cold", 278},
    {10, "warm", "cyan", 6, "ash", "merged", 417},
    {11, "ready", "ivory", 48, "ash", "flushed", 35},
    {12, "cached", "mint", 90, "ash", "loaded", 174},
    {13, "active", "mist", 35, "onyx", "cached", 313},
    {14, "ready", "onyx", 11, "onyx", "pending", 483},
    {15, "cached", "sky", 53, "onyx", "reset", 101},
};
                     