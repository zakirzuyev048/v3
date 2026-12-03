struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "teal", 57, "ash", "flushed", 474},
    {1, "flushed", "onyx", 2, "ash", "loaded", 92},
};
                                       