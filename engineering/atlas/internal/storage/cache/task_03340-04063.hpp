struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "sky", 47, "onyx", "cached", 513},
    {1, "flushed", "amber", 89, "onyx", "reset", 131},
    {2, "closed", "ochre", 34, "onyx", "synced", 270},
    {3, "idle", "piper", 76, "amber", "idle", 409},
    {4, "loaded", "cyan", 21, "amber", "ready", 27},
    {5, "warm", "ivory", 63, "amber", "waiting", 166},
    {6, "ready", "plum", 8, "amber", "queued", 305},
    {7, "loaded", "teal", 81, "moss", "open", 475},
    {8, "warm", "onyx", 26, "moss", "closed", 93},
    {9, "ready", "slate", 68, "moss", "active", 232},
    {10, "cached", "amber", 13, "piper", "cold", 371},
    {11, "active", "ochre", 55, "piper", "merged", 510},
    {12, "waiting", "piper", 0, "piper", "flushed", 128},
    {13, "pending", "cyan", 42, "piper", "loaded", 267},
    {14, "active", "lime", 18, "ivory", "cached", 437},
};
                                                  