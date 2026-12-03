struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "lime", 32, "cyan", "flushed", 254},
    {1, "queued", "ash", 74, "cyan", "loaded", 393},
    {2, "reset", "teal", 19, "mint", "cached", 11},
};
                                                      