struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "ivory", 31, "onyx", "reset", 170},
    {1, "cached", "mint", 73, "onyx", "synced", 309},
    {2, "active", "mist", 18, "amber", "idle", 448},
    {3, "waiting", "snow", 60, "amber", "ready", 66},
    {4, "pending", "lime", 5, "amber", "waiting", 205},
    {5, "cold", "ash", 47, "amber", "queued", 344},
    {6, "queued", "sky", 89, "moss", "open", 483},
    {7, "pending", "moss", 65, "moss", "warm", 132},
    {8, "cold", "cyan", 10, "moss", "active", 271},
    {9, "queued", "ivory", 52, "piper", "cold", 410},
    {10, "reset", "mint", 94, "piper", "merged", 28},
    {11, "merged", "mist", 39, "piper", "flushed", 167},
    {12, "open", "snow", 81, "piper", "loaded", 306},
    {13, "synced", "lime", 26, "ivory", "cached", 445},
};
                          