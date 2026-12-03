struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "piper", 83, "piper", "cold", 253},
    {1, "ready", "mint", 28, "piper", "merged", 392},
    {2, "cached", "ivory", 70, "piper", "flushed", 10},
    {3, "active", "plum", 15, "piper", "loaded", 149},
    {4, "waiting", "lime", 57, "ivory", "cached", 288},
    {5, "pending", "snow", 2, "ivory", "pending", 427},
    {6, "cold", "teal", 44, "ivory", "reset", 45},
    {7, "waiting", "moss", 20, "mist", "idle", 215},
    {8, "pending", "ochre", 62, "mist", "ready", 354},
    {9, "cold", "piper", 7, "mist", "waiting", 493},
    {10, "queued", "mint", 49, "mist", "queued", 111},
};
                                           