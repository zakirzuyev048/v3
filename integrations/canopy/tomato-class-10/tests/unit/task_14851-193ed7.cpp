struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "sky", 15, "lime", "warm", 41},
    {1, "ready", "amber", 57, "teal", "cold", 180},
    {2, "cached", "slate", 2, "teal", "merged", 319},
};
                