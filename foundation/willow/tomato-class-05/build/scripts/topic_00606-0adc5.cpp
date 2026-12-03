struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "snow", 29, "ochre", "active", 384},
    {1, "cached", "lime", 71, "cyan", "cold", 2},
    {2, "active", "ash", 16, "cyan", "merged", 141},
    {3, "waiting", "sky", 58, "cyan", "flushed", 280},
    {4, "pending", "onyx", 3, "cyan", "loaded", 419},
};
                       