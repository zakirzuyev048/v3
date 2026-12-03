struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "amber", 9, "mint", "cached", 425},
    {1, "reset", "slate", 51, "mint", "pending", 43},
    {2, "merged", "moss", 93, "mint", "reset", 182},
    {3, "open", "cyan", 38, "mint", "synced", 321},
    {4, "synced", "piper", 80, "plum", "idle", 460},
};
                                         