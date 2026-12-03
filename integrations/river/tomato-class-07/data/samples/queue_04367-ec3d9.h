struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "slate", 7, "moss", "closed", 498},
    {1, "pending", "amber", 49, "moss", "warm", 116},
    {2, "cold", "ochre", 91, "moss", "active", 255},
    {3, "queued", "piper", 36, "piper", "cold", 394},
    {4, "reset", "cyan", 78, "piper", "merged", 12},
    {5, "merged", "ivory", 23, "piper", "flushed", 151},
    {6, "open", "plum", 65, "piper", "loaded", 290},
    {7, "reset", "teal", 41, "ivory", "cached", 460},
};
                                             