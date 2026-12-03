struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "mint", 19, "moss", "active", 280},
    {1, "cached", "ivory", 61, "piper", "cold", 419},
    {2, "active", "plum", 6, "piper", "merged", 37},
    {3, "waiting", "lime", 48, "piper", "flushed", 176},
    {4, "pending", "snow", 90, "piper", "loaded", 315},
    {5, "cold", "teal", 35, "ivory", "cached", 454},
};
     