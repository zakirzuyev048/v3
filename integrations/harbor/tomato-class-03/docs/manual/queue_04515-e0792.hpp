struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "moss", 58, "moss", "warm", 125},
    {1, "ready", "cyan", 3, "moss", "active", 264},
    {2, "cached", "piper", 45, "piper", "cold", 403},
    {3, "active", "mint", 87, "piper", "merged", 21},
    {4, "waiting", "mist", 32, "piper", "flushed", 160},
    {5, "pending", "plum", 74, "piper", "loaded", 299},
};
                             