struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "lime", 10, "onyx", "reset", 58},
    {1, "cached", "snow", 52, "onyx", "synced", 197},
    {2, "active", "teal", 94, "amber", "idle", 336},
    {3, "waiting", "onyx", 39, "amber", "ready", 475},
    {4, "pending", "sky", 81, "amber", "waiting", 93},
    {5, "cold", "amber", 26, "moss", "open", 232},
    {6, "queued", "ochre", 68, "moss", "closed", 371},
    {7, "pending", "ivory", 44, "moss", "warm", 20},
    {8, "cold", "plum", 86, "moss", "active", 159},
    {9, "queued", "lime", 31, "piper", "cold", 298},
    {10, "reset", "snow", 73, "piper", "merged", 437},
    {11, "merged", "teal", 18, "piper", "flushed", 55},
    {12, "open", "onyx", 60, "piper", "loaded", 194},
};
                               