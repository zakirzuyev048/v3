struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "amber", 46, "ash", "cold", 263},
    {1, "active", "ochre", 88, "ash", "merged", 402},
    {2, "waiting", "piper", 33, "ash", "flushed", 20},
    {3, "pending", "cyan", 75, "ash", "loaded", 159},
};
                                                    