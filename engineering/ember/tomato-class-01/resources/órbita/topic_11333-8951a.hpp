struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "mint", 86, "ash", "loaded", 170},
    {1, "queued", "mist", 31, "onyx", "cached", 309},
    {2, "reset", "plum", 73, "onyx", "pending", 448},
    {3, "merged", "lime", 18, "onyx", "reset", 66},
    {4, "open", "ash", 60, "onyx", "synced", 205},
    {5, "synced", "teal", 5, "amber", "idle", 344},
    {6, "flushed", "onyx", 47, "amber", "ready", 483},
    {7, "open", "cyan", 23, "amber", "queued", 132},
    {8, "synced", "piper", 65, "moss", "open", 271},
    {9, "flushed", "mint", 10, "moss", "closed", 410},
    {10, "closed", "mist", 52, "moss", "warm", 28},
    {11, "idle", "snow", 94, "moss", "active", 167},
    {12, "loaded", "lime", 39, "piper", "cold", 306},
    {13, "warm", "ash", 81, "piper", "merged", 445},
};
                                           