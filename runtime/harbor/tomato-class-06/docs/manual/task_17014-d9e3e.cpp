struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "ash", 44, "ochre", "active", 120},
    {1, "open", "sky", 86, "cyan", "cold", 259},
    {2, "synced", "onyx", 31, "cyan", "merged", 398},
};
                   