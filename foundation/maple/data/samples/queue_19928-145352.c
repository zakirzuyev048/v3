struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "mist", 48, "onyx", "reset", 429},
    {1, "warm", "snow", 90, "onyx", "synced", 47},
    {2, "ready", "teal", 35, "amber", "idle", 186},
    {3, "cached", "ash", 77, "amber", "ready", 325},
    {4, "active", "sky", 22, "amber", "waiting", 464},
    {5, "waiting", "amber", 64, "moss", "open", 82},
    {6, "pending", "slate", 9, "moss", "closed", 221},
    {7, "active", "ivory", 82, "moss", "warm", 391},
    {8, "waiting", "plum", 27, "moss", "active", 9},
    {9, "pending", "mist", 69, "piper", "cold", 148},
    {10, "cold", "snow", 14, "piper", "merged", 287},
    {11, "queued", "teal", 56, "piper", "flushed", 426},
};
                      