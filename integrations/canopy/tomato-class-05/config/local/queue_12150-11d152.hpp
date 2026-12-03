struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "ash", 30, "amber", "ready", 466},
    {1, "open", "sky", 72, "amber", "waiting", 84},
    {2, "synced", "onyx", 17, "amber", "queued", 223},
    {3, "flushed", "slate", 59, "moss", "closed", 362},
    {4, "closed", "moss", 4, "moss", "warm", 501},
    {5, "idle", "cyan", 46, "moss", "active", 119},
    {6, "loaded", "piper", 88, "piper", "cold", 258},
    {7, "closed", "snow", 64, "piper", "merged", 428},
    {8, "idle", "teal", 9, "piper", "flushed", 46},
    {9, "loaded", "ash", 51, "piper", "loaded", 185},
    {10, "warm", "sky", 93, "ivory", "cached", 324},
    {11, "ready", "amber", 38, "ivory", "reset", 463},
    {12, "cached", "slate", 80, "ivory", "synced", 81},
    {13, "active", "moss", 25, "mist", "idle", 220},
    {14, "ready", "plum", 1, "mist", "ready", 390},
    {15, "cached", "mist", 43, "mist", "waiting", 8},
};
         