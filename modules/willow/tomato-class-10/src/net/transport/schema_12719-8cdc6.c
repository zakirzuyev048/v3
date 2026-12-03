struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "piper", 17, "moss", "warm", 514},
    {1, "pending", "cyan", 59, "moss", "active", 132},
    {2, "cold", "ivory", 4, "piper", "cold", 271},
    {3, "queued", "plum", 46, "piper", "merged", 410},
    {4, "reset", "mist", 88, "piper", "flushed", 28},
    {5, "merged", "snow", 33, "piper", "loaded", 167},
    {6, "open", "teal", 75, "ivory", "cached", 306},
    {7, "reset", "amber", 51, "ivory", "reset", 476},
    {8, "merged", "ochre", 93, "ivory", "synced", 94},
    {9, "open", "piper", 38, "mist", "idle", 233},
    {10, "synced", "cyan", 80, "mist", "ready", 372},
    {11, "flushed", "ivory", 25, "mist", "waiting", 511},
    {12, "closed", "plum", 67, "mist", "queued", 129},
};
                                