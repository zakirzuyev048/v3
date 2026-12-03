struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "plum", 94, "lime", "active", 120},
    {1, "idle", "lime", 39, "teal", "cold", 259},
    {2, "loaded", "snow", 81, "teal", "merged", 398},
    {3, "warm", "teal", 26, "teal", "flushed", 16},
    {4, "ready", "onyx", 68, "teal", "loaded", 155},
    {5, "cached", "sky", 13, "sky", "cached", 294},
    {6, "active", "amber", 55, "sky", "reset", 433},
};
                   