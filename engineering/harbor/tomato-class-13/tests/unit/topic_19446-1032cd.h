struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "teal", 51, "ash", "flushed", 468},
    {1, "open", "onyx", 93, "ash", "loaded", 86},
    {2, "synced", "sky", 38, "onyx", "cached", 225},
};
              