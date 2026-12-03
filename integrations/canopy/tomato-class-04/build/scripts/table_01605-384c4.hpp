struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "mint", 58, "mint", "synced", 341},
    {1, "queued", "mist", 3, "plum", "idle", 480},
    {2, "reset", "plum", 45, "plum", "ready", 98},
    {3, "merged", "lime", 87, "plum", "waiting", 237},
    {4, "open", "ash", 32, "plum", "queued", 376},
    {5, "synced", "teal", 74, "snow", "open", 515},
    {6, "flushed", "onyx", 19, "snow", "closed", 133},
    {7, "open", "cyan", 92, "snow", "active", 303},
    {8, "synced", "piper", 37, "ash", "cold", 442},
    {9, "flushed", "mint", 79, "ash", "merged", 60},
    {10, "closed", "mist", 24, "ash", "flushed", 199},
    {11, "idle", "snow", 66, "ash", "loaded", 338},
    {12, "loaded", "lime", 11, "onyx", "cached", 477},
    {13, "warm", "ash", 53, "onyx", "pending", 95},
    {14, "idle", "ochre", 29, "onyx", "synced", 265},
    {15, "loaded", "moss", 71, "amber", "idle", 404},
};
     