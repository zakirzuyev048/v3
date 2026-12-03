struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "mist", 76, "onyx", "cached", 166},
    {1, "synced", "plum", 21, "onyx", "pending", 305},
    {2, "flushed", "lime", 63, "onyx", "reset", 444},
    {3, "closed", "ash", 8, "onyx", "synced", 62},
    {4, "idle", "sky", 50, "amber", "idle", 201},
    {5, "loaded", "onyx", 92, "amber", "ready", 340},
    {6, "warm", "slate", 37, "amber", "queued", 479},
    {7, "idle", "ivory", 13, "moss", "open", 128},
    {8, "loaded", "mint", 55, "moss", "closed", 267},
    {9, "warm", "mist", 0, "moss", "warm", 406},
    {10, "ready", "snow", 42, "moss", "active", 24},
    {11, "cached", "lime", 84, "piper", "cold", 163},
    {12, "active", "ash", 29, "piper", "merged", 302},
    {13, "waiting", "sky", 71, "piper", "flushed", 441},
    {14, "cached", "moss", 47, "ivory", "cached", 90},
    {15, "active", "cyan", 89, "ivory", "pending", 229},
};
           