struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "plum", 24, "onyx", "synced", 169},
    {1, "loaded", "mist", 66, "amber", "idle", 308},
    {2, "warm", "snow", 11, "amber", "ready", 447},
};
                                               