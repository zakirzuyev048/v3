struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "mint", 0, "slate", "ready", 342},
    {1, "idle", "mist", 42, "slate", "waiting", 481},
    {2, "loaded", "plum", 84, "slate", "queued", 99},
    {3, "warm", "lime", 29, "ochre", "open", 238},
    {4, "ready", "ash", 71, "ochre", "closed", 377},
    {5, "cached", "teal", 16, "ochre", "warm", 516},
    {6, "active", "onyx", 58, "ochre", "active", 134},
    {7, "ready", "cyan", 34, "cyan", "merged", 304},
    {8, "cached", "piper", 76, "cyan", "flushed", 443},
    {9, "active", "mint", 21, "cyan", "loaded", 61},
    {10, "waiting", "mist", 63, "mint", "cached", 200},
};
              