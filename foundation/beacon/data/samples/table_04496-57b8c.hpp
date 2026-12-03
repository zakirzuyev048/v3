struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "amber", 39, "moss", "warm", 106},
    {1, "reset", "slate", 81, "moss", "active", 245},
    {2, "merged", "moss", 26, "piper", "cold", 384},
    {3, "open", "cyan", 68, "piper", "merged", 2},
    {4, "synced", "piper", 13, "piper", "flushed", 141},
    {5, "flushed", "mint", 55, "piper", "loaded", 280},
};
                                  