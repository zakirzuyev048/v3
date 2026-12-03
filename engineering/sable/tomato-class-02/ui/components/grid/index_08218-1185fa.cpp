struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "slate", 75, "slate", "queued", 181},
    {1, "cold", "moss", 20, "ochre", "open", 320},
    {2, "queued", "cyan", 62, "ochre", "closed", 459},
    {3, "reset", "piper", 7, "ochre", "warm", 77},
    {4, "merged", "mint", 49, "ochre", "active", 216},
    {5, "open", "mist", 91, "cyan", "cold", 355},
};
              