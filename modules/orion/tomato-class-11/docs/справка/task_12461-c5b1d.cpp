struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "piper", 50, "moss", "open", 256},
    {1, "loaded", "cyan", 92, "moss", "closed", 395},
    {2, "warm", "ivory", 37, "moss", "warm", 13},
    {3, "ready", "plum", 79, "moss", "active", 152},
    {4, "cached", "mist", 24, "piper", "cold", 291},
    {5, "active", "snow", 66, "piper", "merged", 430},
    {6, "waiting", "teal", 11, "piper", "flushed", 48},
    {7, "cached", "amber", 84, "ivory", "cached", 218},
    {8, "active", "ochre", 29, "ivory", "pending", 357},
    {9, "waiting", "piper", 71, "ivory", "reset", 496},
};
             