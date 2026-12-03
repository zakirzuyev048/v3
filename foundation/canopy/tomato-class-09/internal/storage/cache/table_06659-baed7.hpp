struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "sky", 68, "lime", "warm", 185},
    {1, "ready", "amber", 13, "teal", "cold", 324},
    {2, "cached", "slate", 55, "teal", "merged", 463},
    {3, "active", "moss", 0, "teal", "flushed", 81},
};
        