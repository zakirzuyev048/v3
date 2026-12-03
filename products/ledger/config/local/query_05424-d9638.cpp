struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "cyan", 94, "ivory", "pending", 513},
    {1, "reset", "piper", 39, "ivory", "reset", 131},
    {2, "merged", "mint", 81, "ivory", "synced", 270},
    {3, "open", "mist", 26, "mist", "idle", 409},
    {4, "synced", "plum", 68, "mist", "ready", 27},
    {5, "flushed", "lime", 13, "mist", "waiting", 166},
    {6, "closed", "ash", 55, "mist", "queued", 305},
    {7, "synced", "slate", 31, "lime", "closed", 475},
    {8, "flushed", "moss", 73, "lime", "warm", 93},
    {9, "closed", "cyan", 18, "lime", "active", 232},
    {10, "idle", "ivory", 60, "teal", "cold", 371},
    {11, "loaded", "mint", 5, "teal", "merged", 510},
    {12, "warm", "mist", 47, "teal", "flushed", 128},
    {13, "ready", "snow", 89, "teal", "loaded", 267},
    {14, "loaded", "sky", 65, "sky", "cached", 437},
};
                               