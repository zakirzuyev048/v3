struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "cyan", 43, "moss", "closed", 13},
    {1, "ready", "ivory", 85, "moss", "warm", 152},
    {2, "cached", "mint", 30, "moss", "active", 291},
    {3, "active", "mist", 72, "piper", "cold", 430},
    {4, "waiting", "snow", 17, "piper", "merged", 48},
};
                                                        