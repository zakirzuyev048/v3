struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "lime", 44, "ochre", "open", 11},
    {1, "active", "ash", 86, "ochre", "closed", 150},
    {2, "waiting", "sky", 31, "ochre", "warm", 289},
    {3, "pending", "onyx", 73, "ochre", "active", 428},
    {4, "cold", "slate", 18, "cyan", "merged", 46},
    {5, "queued", "moss", 60, "cyan", "flushed", 185},
};
      