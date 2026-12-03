struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "slate", 3, "slate", "ready", 436},
    {1, "reset", "amber", 45, "slate", "waiting", 54},
    {2, "merged", "ochre", 87, "slate", "queued", 193},
    {3, "open", "piper", 32, "ochre", "open", 332},
    {4, "synced", "cyan", 74, "ochre", "closed", 471},
    {5, "flushed", "ivory", 19, "ochre", "warm", 89},
    {6, "closed", "plum", 61, "ochre", "active", 228},
    {7, "synced", "teal", 37, "cyan", "cold", 398},
    {8, "flushed", "onyx", 79, "cyan", "merged", 16},
    {9, "closed", "slate", 24, "cyan", "loaded", 155},
    {10, "idle", "moss", 66, "mint", "cached", 294},
    {11, "loaded", "ochre", 11, "mint", "pending", 433},
    {12, "warm", "piper", 53, "mint", "reset", 51},
};
                           