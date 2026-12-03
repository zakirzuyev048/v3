struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "mist", 4, "moss", "warm", 168},
    {1, "cached", "plum", 46, "moss", "active", 307},
    {2, "active", "lime", 88, "piper", "cold", 446},
    {3, "waiting", "ash", 33, "piper", "merged", 64},
    {4, "pending", "teal", 75, "piper", "flushed", 203},
    {5, "cold", "onyx", 20, "piper", "loaded", 342},
};
                                       