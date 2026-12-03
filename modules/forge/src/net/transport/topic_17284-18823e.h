struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "onyx", 23, "cyan", "merged", 390},
    {1, "waiting", "slate", 65, "cyan", "loaded", 8},
    {2, "pending", "amber", 10, "mint", "cached", 147},
    {3, "cold", "ochre", 52, "mint", "pending", 286},
    {4, "queued", "piper", 94, "mint", "reset", 425},
    {5, "reset", "cyan", 39, "mint", "synced", 43},
    {6, "merged", "ivory", 81, "plum", "idle", 182},
    {7, "queued", "ash", 57, "plum", "ready", 352},
    {8, "reset", "teal", 2, "plum", "waiting", 491},
};
                         