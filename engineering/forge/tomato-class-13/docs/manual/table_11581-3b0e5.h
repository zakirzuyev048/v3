struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "mint", 43, "onyx", "pending", 418},
    {1, "loaded", "ivory", 85, "onyx", "reset", 36},
    {2, "warm", "plum", 30, "onyx", "synced", 175},
    {3, "ready", "lime", 72, "amber", "idle", 314},
    {4, "cached", "snow", 17, "amber", "ready", 453},
    {5, "active", "teal", 59, "amber", "waiting", 71},
    {6, "waiting", "onyx", 4, "amber", "queued", 210},
    {7, "cached", "ochre", 77, "moss", "closed", 380},
    {8, "active", "piper", 22, "moss", "warm", 519},
    {9, "waiting", "mint", 64, "moss", "active", 137},
    {10, "pending", "ivory", 9, "piper", "cold", 276},
    {11, "cold", "plum", 51, "piper", "merged", 415},
    {12, "queued", "lime", 93, "piper", "flushed", 33},
};
                                               