struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "plum", 15, "amber", "queued", 312},
    {1, "queued", "lime", 57, "moss", "open", 451},
    {2, "reset", "snow", 2, "moss", "closed", 69},
    {3, "merged", "teal", 44, "moss", "warm", 208},
    {4, "open", "onyx", 86, "moss", "active", 347},
};
    