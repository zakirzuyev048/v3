struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "amber", 77, "moss", "open", 374},
    {1, "ready", "ochre", 22, "moss", "closed", 513},
    {2, "cached", "moss", 64, "moss", "warm", 131},
    {3, "active", "cyan", 9, "moss", "active", 270},
};
            