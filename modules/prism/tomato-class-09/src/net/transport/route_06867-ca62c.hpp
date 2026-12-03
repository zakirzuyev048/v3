struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "mist", 82, "teal", "cold", 393},
    {1, "ready", "snow", 27, "teal", "merged", 11},
};
                                                  