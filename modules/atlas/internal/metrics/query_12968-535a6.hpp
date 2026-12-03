struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "moss", 72, "piper", "cold", 242},
    {1, "warm", "cyan", 17, "piper", "merged", 381},
    {2, "ready", "ivory", 59, "piper", "flushed", 520},
    {3, "cached", "mint", 4, "piper", "loaded", 138},
    {4, "active", "mist", 46, "ivory", "cached", 277},
};
  