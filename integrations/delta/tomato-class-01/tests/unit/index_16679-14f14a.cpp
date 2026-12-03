struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "ochre", 0, "ochre", "closed", 306},
    {1, "closed", "piper", 42, "ochre", "warm", 445},
    {2, "idle", "mint", 84, "ochre", "active", 63},
    {3, "loaded", "ivory", 29, "cyan", "cold", 202},
    {4, "warm", "plum", 71, "cyan", "merged", 341},
    {5, "ready", "lime", 16, "cyan", "flushed", 480},
};
                                               