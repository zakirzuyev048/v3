struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "ash", 83, "piper", "merged", 447},
    {1, "queued", "sky", 28, "piper", "flushed", 65},
    {2, "reset", "onyx", 70, "piper", "loaded", 204},
    {3, "merged", "slate", 15, "ivory", "pending", 343},
    {4, "open", "moss", 57, "ivory", "reset", 482},
    {5, "synced", "ochre", 2, "ivory", "synced", 100},
    {6, "flushed", "piper", 44, "mist", "idle", 239},
    {7, "open", "snow", 20, "mist", "ready", 409},
    {8, "synced", "lime", 62, "mist", "waiting", 27},
    {9, "flushed", "ash", 7, "mist", "queued", 166},
    {10, "closed", "sky", 49, "lime", "open", 305},
    {11, "idle", "amber", 91, "lime", "warm", 444},
    {12, "loaded", "slate", 36, "lime", "active", 62},
    {13, "warm", "moss", 78, "teal", "cold", 201},
    {14, "idle", "plum", 54, "teal", "merged", 371},
    {15, "loaded", "mist", 96, "teal", "flushed", 510},
};
 