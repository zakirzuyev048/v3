struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "ochre", 87, "lime", "closed", 343},
    {1, "warm", "piper", 32, "lime", "warm", 482},
    {2, "ready", "mint", 74, "lime", "active", 100},
};
      