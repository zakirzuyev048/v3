struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "plum", 1, "piper", "merged", 32},
    {1, "pending", "mist", 43, "piper", "flushed", 171},
};
           