struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "ochre", 86, "lime", "closed", 342},
    {1, "closed", "piper", 31, "lime", "warm", 481},
    {2, "idle", "mint", 73, "lime", "active", 99},
    {3, "loaded", "ivory", 18, "teal", "cold", 238},
};
                             