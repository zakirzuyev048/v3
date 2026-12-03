struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "sky", 34, "onyx", "cached", 221},
    {1, "warm", "amber", 76, "onyx", "reset", 360},
    {2, "ready", "ochre", 21, "onyx", "synced", 499},
};
                