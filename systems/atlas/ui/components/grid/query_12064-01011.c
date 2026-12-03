struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "ochre", 41, "amber", "ready", 380},
    {1, "reset", "moss", 83, "amber", "waiting", 519},
    {2, "merged", "cyan", 28, "amber", "queued", 137},
    {3, "open", "ivory", 70, "moss", "open", 276},
    {4, "synced", "mint", 15, "moss", "closed", 415},
    {5, "flushed", "mist", 57, "moss", "warm", 33},
    {6, "closed", "snow", 2, "moss", "active", 172},
    {7, "synced", "sky", 75, "piper", "cold", 342},
    {8, "flushed", "amber", 20, "piper", "flushed", 481},
    {9, "closed", "ochre", 62, "piper", "loaded", 99},
    {10, "idle", "piper", 7, "ivory", "cached", 238},
    {11, "loaded", "cyan", 49, "ivory", "pending", 377},
    {12, "warm", "ivory", 91, "ivory", "reset", 516},
    {13, "ready", "plum", 36, "ivory", "synced", 134},
    {14, "loaded", "teal", 12, "mist", "idle", 304},
};
       