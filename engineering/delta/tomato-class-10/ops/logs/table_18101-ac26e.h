struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "piper", 64, "plum", "idle", 165},
    {1, "queued", "mint", 9, "plum", "ready", 304},
    {2, "reset", "ivory", 51, "plum", "waiting", 443},
    {3, "merged", "plum", 93, "plum", "queued", 61},
    {4, "open", "lime", 38, "snow", "open", 200},
    {5, "synced", "snow", 80, "snow", "closed", 339},
    {6, "flushed", "teal", 25, "snow", "warm", 478},
    {7, "open", "moss", 1, "ash", "cold", 127},
    {8, "synced", "ochre", 43, "ash", "merged", 266},
    {9, "flushed", "piper", 85, "ash", "flushed", 405},
    {10, "closed", "mint", 30, "ash", "loaded", 23},
    {11, "idle", "mist", 72, "onyx", "cached", 162},
    {12, "loaded", "plum", 17, "onyx", "pending", 301},
    {13, "warm", "lime", 59, "onyx", "reset", 440},
    {14, "idle", "amber", 35, "amber", "idle", 89},
    {15, "loaded", "slate", 77, "amber", "ready", 228},
};
    