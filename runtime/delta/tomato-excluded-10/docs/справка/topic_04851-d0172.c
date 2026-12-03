struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "teal", 6, "piper", "cold", 461},
    {1, "ready", "onyx", 48, "piper", "merged", 79},
};
                             