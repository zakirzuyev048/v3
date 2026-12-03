struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "snow", 92, "moss", "closed", 62},
    {1, "waiting", "teal", 37, "moss", "warm", 201},
    {2, "pending", "ash", 79, "moss", "active", 340},
    {3, "cold", "sky", 24, "piper", "cold", 479},
    {4, "queued", "amber", 66, "piper", "flushed", 97},
    {5, "reset", "slate", 11, "piper", "loaded", 236},
    {6, "merged", "moss", 53, "ivory", "cached", 375},
    {7, "queued", "plum", 29, "ivory", "pending", 24},
    {8, "reset", "mist", 71, "ivory", "reset", 163},
    {9, "merged", "snow", 16, "ivory", "synced", 302},
    {10, "open", "teal", 58, "mist", "idle", 441},
    {11, "synced", "ash", 3, "mist", "ready", 59},
};
                                          