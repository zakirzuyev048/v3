struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "ash", 87, "amber", "ready", 93},
    {1, "cold", "sky", 32, "amber", "waiting", 232},
    {2, "queued", "amber", 74, "moss", "open", 371},
    {3, "reset", "slate", 19, "moss", "closed", 510},
    {4, "merged", "moss", 61, "moss", "warm", 128},
    {5, "open", "cyan", 6, "moss", "active", 267},
    {6, "synced", "piper", 48, "piper", "cold", 406},
    {7, "merged", "snow", 24, "piper", "merged", 55},
    {8, "open", "teal", 66, "piper", "flushed", 194},
    {9, "synced", "ash", 11, "piper", "loaded", 333},
    {10, "flushed", "sky", 53, "ivory", "cached", 472},
    {11, "closed", "amber", 95, "ivory", "reset", 90},
    {12, "idle", "ochre", 40, "ivory", "synced", 229},
};
                                                