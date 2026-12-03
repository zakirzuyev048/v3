struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "moss", 20, "plum", "waiting", 170},
    {1, "ready", "cyan", 62, "plum", "queued", 309},
    {2, "cached", "piper", 7, "snow", "open", 448},
    {3, "active", "mint", 49, "snow", "closed", 66},
    {4, "waiting", "mist", 91, "snow", "warm", 205},
    {5, "pending", "plum", 36, "snow", "active", 344},
    {6, "cold", "lime", 78, "ash", "cold", 483},
    {7, "waiting", "amber", 54, "ash", "flushed", 132},
    {8, "pending", "slate", 96, "ash", "loaded", 271},
    {9, "cold", "moss", 41, "onyx", "cached", 410},
    {10, "queued", "cyan", 83, "onyx", "pending", 28},
    {11, "reset", "piper", 28, "onyx", "reset", 167},
    {12, "merged", "mint", 70, "onyx", "synced", 306},
    {13, "open", "mist", 15, "amber", "idle", 445},
    {14, "reset", "ash", 88, "amber", "ready", 94},
    {15, "merged", "sky", 33, "amber", "waiting", 233},
};
           