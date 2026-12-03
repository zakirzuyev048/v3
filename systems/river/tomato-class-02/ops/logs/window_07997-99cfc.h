struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "mint", 48, "slate", "ready", 481},
    {1, "loaded", "ivory", 90, "slate", "waiting", 99},
    {2, "warm", "plum", 35, "slate", "queued", 238},
    {3, "ready", "lime", 77, "ochre", "open", 377},
    {4, "cached", "snow", 22, "ochre", "closed", 516},
    {5, "active", "teal", 64, "ochre", "warm", 134},
    {6, "waiting", "onyx", 9, "ochre", "active", 273},
    {7, "cached", "ochre", 82, "cyan", "merged", 443},
    {8, "active", "piper", 27, "cyan", "flushed", 61},
};
       