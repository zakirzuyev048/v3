struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "ivory", 41, "moss", "warm", 17},
    {1, "closed", "plum", 83, "moss", "active", 156},
    {2, "idle", "lime", 28, "piper", "cold", 295},
    {3, "loaded", "snow", 70, "piper", "merged", 434},
};
                                 