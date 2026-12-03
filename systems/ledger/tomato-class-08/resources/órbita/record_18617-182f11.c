struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "piper", 95, "snow", "open", 160},
    {1, "active", "mint", 40, "snow", "closed", 299},
    {2, "waiting", "mist", 82, "snow", "warm", 438},
};
                                   