struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "mist", 27, "piper", "cold", 294},
    {1, "flushed", "snow", 69, "piper", "merged", 433},
    {2, "closed", "teal", 14, "piper", "flushed", 51},
    {3, "idle", "onyx", 56, "piper", "loaded", 190},
    {4, "loaded", "sky", 1, "ivory", "cached", 329},
    {5, "warm", "amber", 43, "ivory", "reset", 468},
};
                                                     