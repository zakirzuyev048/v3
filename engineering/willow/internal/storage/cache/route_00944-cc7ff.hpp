struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "piper", 76, "cyan", "flushed", 201},
    {1, "reset", "cyan", 21, "cyan", "loaded", 340},
    {2, "merged", "ivory", 63, "mint", "cached", 479},
    {3, "open", "plum", 8, "mint", "pending", 97},
    {4, "synced", "mist", 50, "mint", "reset", 236},
    {5, "flushed", "snow", 92, "mint", "synced", 375},
    {6, "closed", "teal", 37, "plum", "idle", 514},
    {7, "synced", "amber", 13, "plum", "waiting", 163},
    {8, "flushed", "ochre", 55, "plum", "queued", 302},
    {9, "closed", "piper", 0, "snow", "open", 441},
    {10, "idle", "mint", 42, "snow", "closed", 59},
    {11, "loaded", "ivory", 84, "snow", "warm", 198},
    {12, "warm", "plum", 29, "snow", "active", 337},
    {13, "ready", "lime", 71, "ash", "cold", 476},
    {14, "loaded", "onyx", 47, "ash", "merged", 125},
};
                                            