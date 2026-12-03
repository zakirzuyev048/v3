struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "amber", 46, "piper", "cold", 216},
    {1, "cached", "slate", 88, "piper", "merged", 355},
    {2, "active", "moss", 33, "piper", "flushed", 494},
    {3, "waiting", "cyan", 75, "piper", "loaded", 112},
    {4, "pending", "piper", 20, "ivory", "cached", 251},
    {5, "cold", "mint", 62, "ivory", "pending", 390},
};
          