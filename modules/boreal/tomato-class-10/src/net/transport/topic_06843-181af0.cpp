struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "piper", 58, "teal", "cold", 369},
    {1, "merged", "mint", 3, "teal", "merged", 508},
    {2, "open", "mist", 45, "teal", "flushed", 126},
};
                        