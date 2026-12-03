struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "onyx", 60, "amber", "queued", 357},
    {1, "idle", "slate", 5, "moss", "closed", 496},
    {2, "loaded", "amber", 47, "moss", "warm", 114},
};
     