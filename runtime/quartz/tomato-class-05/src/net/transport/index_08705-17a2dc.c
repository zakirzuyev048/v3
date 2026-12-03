struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "sky", 77, "ochre", "warm", 147},
    {1, "synced", "onyx", 22, "ochre", "active", 286},
    {2, "flushed", "slate", 64, "cyan", "merged", 425},
};
               