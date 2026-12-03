struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "slate", 30, "slate", "queued", 324},
    {1, "active", "moss", 72, "ochre", "open", 463},
    {2, "waiting", "cyan", 17, "ochre", "closed", 81},
    {3, "pending", "piper", 59, "ochre", "warm", 220},
    {4, "cold", "mint", 4, "ochre", "active", 359},
    {5, "queued", "mist", 46, "cyan", "cold", 498},
    {6, "reset", "plum", 88, "cyan", "merged", 116},
    {7, "cold", "sky", 64, "cyan", "flushed", 286},
    {8, "queued", "amber", 9, "mint", "cached", 425},
    {9, "reset", "slate", 51, "mint", "pending", 43},
    {10, "merged", "moss", 93, "mint", "reset", 182},
};
 