struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "ochre", 45, "slate", "queued", 339},
    {1, "warm", "piper", 87, "ochre", "open", 478},
    {2, "ready", "mint", 32, "ochre", "closed", 96},
    {3, "cached", "ivory", 74, "ochre", "warm", 235},
    {4, "active", "plum", 19, "ochre", "active", 374},
    {5, "waiting", "lime", 61, "cyan", "cold", 513},
    {6, "pending", "snow", 6, "cyan", "merged", 131},
    {7, "active", "slate", 79, "cyan", "loaded", 301},
    {8, "waiting", "moss", 24, "mint", "cached", 440},
    {9, "pending", "ochre", 66, "mint", "pending", 58},
    {10, "cold", "piper", 11, "mint", "reset", 197},
    {11, "queued", "mint", 53, "mint", "synced", 336},
};
 