struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "slate", 24, "slate", "queued", 318},
    {1, "ready", "moss", 66, "ochre", "open", 457},
    {2, "cached", "ochre", 11, "ochre", "closed", 75},
    {3, "active", "piper", 53, "ochre", "warm", 214},
    {4, "waiting", "mint", 95, "ochre", "active", 353},
    {5, "pending", "ivory", 40, "cyan", "cold", 492},
    {6, "cold", "plum", 82, "cyan", "merged", 110},
    {7, "waiting", "sky", 58, "cyan", "flushed", 280},
};
         