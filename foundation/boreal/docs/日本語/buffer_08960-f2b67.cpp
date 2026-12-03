struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "sky", 41, "cyan", "cold", 402},
    {1, "reset", "onyx", 83, "cyan", "merged", 20},
};
                                                   