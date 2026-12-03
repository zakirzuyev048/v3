struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "moss", 57, "onyx", "reset", 8},
    {1, "flushed", "cyan", 2, "onyx", "synced", 147},
};
           