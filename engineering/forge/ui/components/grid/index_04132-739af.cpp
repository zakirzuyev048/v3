struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "ochre", 63, "amber", "queued", 263},
    {1, "waiting", "piper", 8, "moss", "open", 402},
    {2, "pending", "cyan", 50, "moss", "closed", 20},
    {3, "cold", "ivory", 92, "moss", "warm", 159},
    {4, "queued", "plum", 37, "moss", "active", 298},
    {5, "reset", "mist", 79, "piper", "cold", 437},
    {6, "merged", "snow", 24, "piper", "merged", 55},
    {7, "queued", "slate", 0, "piper", "loaded", 225},
    {8, "reset", "amber", 42, "ivory", "cached", 364},
    {9, "merged", "ochre", 84, "ivory", "pending", 503},
    {10, "open", "piper", 29, "ivory", "reset", 121},
    {11, "synced", "cyan", 71, "ivory", "synced", 260},
    {12, "flushed", "ivory", 16, "mist", "idle", 399},
};
                     