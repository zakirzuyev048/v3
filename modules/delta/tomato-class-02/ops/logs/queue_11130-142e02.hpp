struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "ash", 77, "ash", "merged", 488},
    {1, "cold", "sky", 22, "ash", "flushed", 106},
    {2, "queued", "amber", 64, "onyx", "cached", 245},
    {3, "reset", "slate", 9, "onyx", "pending", 384},
    {4, "merged", "moss", 51, "onyx", "reset", 2},
};
                                       