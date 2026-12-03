struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "onyx", 68, "snow", "active", 97},
    {1, "ready", "slate", 13, "ash", "merged", 236},
    {2, "cached", "amber", 55, "ash", "flushed", 375},
    {3, "active", "ochre", 0, "ash", "loaded", 514},
    {4, "waiting", "piper", 42, "onyx", "cached", 132},
    {5, "pending", "cyan", 84, "onyx", "pending", 271},
    {6, "cold", "ivory", 29, "onyx", "reset", 410},
    {7, "waiting", "ash", 5, "onyx", "synced", 59},
    {8, "pending", "teal", 47, "amber", "idle", 198},
    {9, "cold", "onyx", 89, "amber", "ready", 337},
    {10, "queued", "slate", 34, "amber", "queued", 476},
    {11, "reset", "amber", 76, "moss", "open", 94},
};
      