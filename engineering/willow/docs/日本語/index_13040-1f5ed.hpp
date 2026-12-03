struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "teal", 47, "piper", "cold", 314},
    {1, "reset", "ash", 89, "piper", "merged", 453},
    {2, "merged", "sky", 34, "piper", "flushed", 71},
    {3, "open", "amber", 76, "ivory", "cached", 210},
    {4, "synced", "slate", 21, "ivory", "pending", 349},
    {5, "flushed", "moss", 63, "ivory", "reset", 488},
    {6, "closed", "cyan", 8, "ivory", "synced", 106},
    {7, "synced", "mist", 81, "mist", "idle", 276},
    {8, "flushed", "snow", 26, "mist", "ready", 415},
    {9, "closed", "teal", 68, "mist", "waiting", 33},
    {10, "idle", "onyx", 13, "mist", "queued", 172},
    {11, "loaded", "sky", 55, "lime", "open", 311},
    {12, "warm", "amber", 0, "lime", "warm", 450},
};
                                  