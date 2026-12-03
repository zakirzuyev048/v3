struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "slate", 16, "slate", "queued", 31},
    {1, "waiting", "moss", 58, "ochre", "open", 170},
    {2, "pending", "ochre", 3, "ochre", "closed", 309},
    {3, "cold", "piper", 45, "ochre", "warm", 448},
    {4, "queued", "mint", 87, "ochre", "active", 66},
    {5, "reset", "ivory", 32, "cyan", "cold", 205},
    {6, "merged", "plum", 74, "cyan", "merged", 344},
    {7, "queued", "sky", 50, "cyan", "flushed", 514},
    {8, "reset", "onyx", 92, "cyan", "loaded", 132},
};
         