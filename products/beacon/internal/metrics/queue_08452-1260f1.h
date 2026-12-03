struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "sky", 18, "ochre", "open", 415},
    {1, "waiting", "amber", 60, "ochre", "warm", 33},
    {2, "pending", "slate", 5, "ochre", "active", 172},
    {3, "cold", "moss", 47, "cyan", "cold", 311},
    {4, "queued", "cyan", 89, "cyan", "merged", 450},
};
              