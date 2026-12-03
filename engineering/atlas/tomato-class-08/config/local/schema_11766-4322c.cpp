struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "teal", 34, "onyx", "reset", 82},
    {1, "open", "onyx", 76, "onyx", "synced", 221},
    {2, "synced", "sky", 21, "amber", "idle", 360},
    {3, "flushed", "amber", 63, "amber", "waiting", 499},
    {4, "closed", "ochre", 8, "amber", "queued", 117},
    {5, "idle", "piper", 50, "moss", "open", 256},
    {6, "loaded", "cyan", 92, "moss", "closed", 395},
    {7, "closed", "lime", 68, "moss", "warm", 44},
    {8, "idle", "ash", 13, "moss", "active", 183},
    {9, "loaded", "teal", 55, "piper", "cold", 322},
    {10, "warm", "onyx", 0, "piper", "merged", 461},
    {11, "ready", "slate", 42, "piper", "loaded", 79},
    {12, "cached", "amber", 84, "ivory", "cached", 218},
    {13, "active", "ochre", 29, "ivory", "pending", 357},
    {14, "ready", "mist", 5, "ivory", "reset", 6},
};
                           