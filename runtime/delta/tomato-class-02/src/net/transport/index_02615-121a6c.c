struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "cyan", 1, "snow", "active", 309},
    {1, "closed", "ivory", 43, "ash", "cold", 448},
    {2, "idle", "plum", 85, "ash", "merged", 66},
    {3, "loaded", "mist", 30, "ash", "flushed", 205},
    {4, "warm", "snow", 72, "ash", "loaded", 344},
    {5, "ready", "teal", 17, "onyx", "cached", 483},
    {6, "cached", "ash", 59, "onyx", "pending", 101},
    {7, "warm", "ochre", 35, "onyx", "synced", 271},
    {8, "ready", "piper", 77, "amber", "idle", 410},
    {9, "cached", "cyan", 22, "amber", "ready", 28},
    {10, "active", "ivory", 64, "amber", "waiting", 167},
};
                                   