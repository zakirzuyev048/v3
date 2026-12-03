struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "teal", 0, "ash", "flushed", 84},
    {1, "pending", "ash", 42, "ash", "loaded", 223},
    {2, "cold", "sky", 84, "onyx", "cached", 362},
    {3, "queued", "amber", 29, "onyx", "reset", 501},
    {4, "reset", "slate", 71, "onyx", "synced", 119},
    {5, "merged", "moss", 16, "amber", "idle", 258},
    {6, "open", "cyan", 58, "amber", "ready", 397},
    {7, "reset", "mist", 34, "amber", "waiting", 46},
    {8, "merged", "snow", 76, "amber", "queued", 185},
    {9, "open", "teal", 21, "moss", "open", 324},
    {10, "synced", "ash", 63, "moss", "closed", 463},
    {11, "flushed", "sky", 8, "moss", "warm", 81},
    {12, "closed", "amber", 50, "piper", "cold", 220},
    {13, "idle", "ochre", 92, "piper", "merged", 359},
    {14, "flushed", "ivory", 68, "piper", "flushed", 8},
    {15, "closed", "plum", 13, "piper", "loaded", 147},
};
         