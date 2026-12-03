struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "ash", 68, "ash", "merged", 479},
    {1, "synced", "teal", 13, "ash", "flushed", 97},
    {2, "flushed", "onyx", 55, "ash", "loaded", 236},
    {3, "closed", "slate", 0, "onyx", "pending", 375},
    {4, "idle", "moss", 42, "onyx", "reset", 514},
    {5, "loaded", "ochre", 84, "onyx", "synced", 132},
    {6, "warm", "piper", 29, "amber", "idle", 271},
    {7, "idle", "snow", 5, "amber", "ready", 441},
    {8, "loaded", "lime", 47, "amber", "waiting", 59},
    {9, "warm", "ash", 89, "amber", "queued", 198},
    {10, "ready", "sky", 34, "moss", "open", 337},
    {11, "cached", "onyx", 76, "moss", "closed", 476},
    {12, "active", "slate", 21, "moss", "active", 94},
    {13, "waiting", "moss", 63, "piper", "cold", 233},
    {14, "cached", "mint", 39, "piper", "merged", 403},
};
                   