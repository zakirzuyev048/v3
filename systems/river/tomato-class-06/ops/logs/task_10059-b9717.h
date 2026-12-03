struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "mint", 73, "plum", "ready", 459},
    {1, "merged", "mist", 18, "plum", "waiting", 77},
};
           