struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "moss", 85, "piper", "flushed", 116},
    {1, "ready", "cyan", 30, "piper", "loaded", 255},
    {2, "cached", "piper", 72, "ivory", "cached", 394},
};
              