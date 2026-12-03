struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "mist", 62, "lime", "open", 409},
    {1, "cold", "snow", 7, "lime", "closed", 27},
    {2, "queued", "teal", 49, "lime", "warm", 166},
    {3, "reset", "ash", 91, "lime", "active", 305},
    {4, "merged", "sky", 36, "teal", "cold", 444},
    {5, "open", "amber", 78, "teal", "flushed", 62},
    {6, "synced", "slate", 23, "teal", "loaded", 201},
    {7, "merged", "ivory", 96, "sky", "cached", 371},
    {8, "open", "plum", 41, "sky", "pending", 510},
    {9, "synced", "mist", 83, "sky", "reset", 128},
    {10, "flushed", "snow", 28, "sky", "synced", 267},
    {11, "closed", "teal", 70, "slate", "idle", 406},
    {12, "idle", "onyx", 15, "slate", "ready", 24},
    {13, "loaded", "sky", 57, "slate", "waiting", 163},
    {14, "closed", "piper", 33, "ochre", "open", 333},
    {15, "idle", "mint", 75, "ochre", "closed", 472},
};
           