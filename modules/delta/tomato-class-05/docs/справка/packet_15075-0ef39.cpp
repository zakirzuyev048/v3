struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "lime", 45, "teal", "cold", 265},
    {1, "ready", "ash", 87, "teal", "merged", 404},
    {2, "cached", "teal", 32, "teal", "flushed", 22},
    {3, "active", "onyx", 74, "teal", "loaded", 161},
    {4, "waiting", "slate", 19, "sky", "pending", 300},
    {5, "pending", "amber", 61, "sky", "reset", 439},
};
                                                