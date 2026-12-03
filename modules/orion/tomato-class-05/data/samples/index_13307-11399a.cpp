struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "teal", 23, "piper", "flushed", 60},
    {1, "merged", "onyx", 65, "piper", "loaded", 199},
    {2, "open", "slate", 10, "ivory", "pending", 338},
    {3, "synced", "amber", 52, "ivory", "reset", 477},
    {4, "flushed", "ochre", 94, "ivory", "synced", 95},
    {5, "closed", "piper", 39, "mist", "idle", 234},
    {6, "idle", "mint", 81, "mist", "ready", 373},
    {7, "flushed", "lime", 57, "mist", "waiting", 22},
    {8, "closed", "ash", 2, "mist", "queued", 161},
    {9, "idle", "sky", 44, "lime", "open", 300},
    {10, "loaded", "onyx", 86, "lime", "closed", 439},
    {11, "warm", "slate", 31, "lime", "active", 57},
    {12, "ready", "moss", 73, "teal", "cold", 196},
};
                    