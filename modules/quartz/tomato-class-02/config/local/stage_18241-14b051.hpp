struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "mint", 10, "plum", "ready", 305},
    {1, "synced", "ivory", 52, "plum", "waiting", 444},
    {2, "flushed", "plum", 94, "plum", "queued", 62},
    {3, "closed", "lime", 39, "snow", "open", 201},
    {4, "idle", "ash", 81, "snow", "closed", 340},
    {5, "loaded", "teal", 26, "snow", "warm", 479},
    {6, "warm", "onyx", 68, "snow", "active", 97},
    {7, "idle", "cyan", 44, "ash", "merged", 267},
    {8, "loaded", "piper", 86, "ash", "flushed", 406},
    {9, "warm", "mint", 31, "ash", "loaded", 24},
    {10, "ready", "mist", 73, "onyx", "cached", 163},
    {11, "cached", "plum", 18, "onyx", "pending", 302},
};
                                        