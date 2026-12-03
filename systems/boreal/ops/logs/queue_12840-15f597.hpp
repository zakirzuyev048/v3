struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "ochre", 41, "moss", "active", 114},
    {1, "warm", "piper", 83, "piper", "cold", 253},
};
                                                