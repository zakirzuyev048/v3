struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "ivory", 9, "lime", "warm", 126},
    {1, "warm", "plum", 51, "lime", "active", 265},
    {2, "ready", "lime", 93, "teal", "cold", 404},
};
               