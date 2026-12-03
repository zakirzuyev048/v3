struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "ivory", 17, "teal", "cold", 237},
    {1, "closed", "plum", 59, "teal", "merged", 376},
    {2, "idle", "lime", 4, "teal", "flushed", 515},
    {3, "loaded", "snow", 46, "teal", "loaded", 133},
    {4, "warm", "teal", 88, "sky", "cached", 272},
    {5, "ready", "onyx", 33, "sky", "pending", 411},
};
                   