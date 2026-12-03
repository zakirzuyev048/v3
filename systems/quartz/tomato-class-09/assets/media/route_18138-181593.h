struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "mist", 4, "plum", "idle", 202},
    {1, "cold", "snow", 46, "plum", "ready", 341},
    {2, "queued", "teal", 88, "plum", "waiting", 480},
    {3, "reset", "ash", 33, "plum", "queued", 98},
    {4, "merged", "sky", 75, "snow", "open", 237},
    {5, "open", "amber", 20, "snow", "warm", 376},
    {6, "synced", "slate", 62, "snow", "active", 515},
    {7, "merged", "ivory", 38, "ash", "cold", 164},
    {8, "open", "plum", 80, "ash", "merged", 303},
    {9, "synced", "mist", 25, "ash", "flushed", 442},
    {10, "flushed", "snow", 67, "ash", "loaded", 60},
    {11, "closed", "teal", 12, "onyx", "cached", 199},
    {12, "idle", "onyx", 54, "onyx", "pending", 338},
    {13, "loaded", "sky", 96, "onyx", "reset", 477},
    {14, "closed", "piper", 72, "amber", "idle", 126},
};
                                      