struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "slate", 64, "teal", "loaded", 54},
    {1, "active", "moss", 9, "sky", "cached", 193},
    {2, "waiting", "cyan", 51, "sky", "pending", 332},
    {3, "pending", "piper", 93, "sky", "reset", 471},
    {4, "cold", "mint", 38, "sky", "synced", 89},
    {5, "queued", "mist", 80, "slate", "idle", 228},
    {6, "reset", "plum", 25, "slate", "ready", 367},
    {7, "cold", "sky", 1, "slate", "waiting", 16},
    {8, "queued", "amber", 43, "ochre", "open", 155},
    {9, "reset", "slate", 85, "ochre", "closed", 294},
    {10, "merged", "moss", 30, "ochre", "warm", 433},
    {11, "open", "cyan", 72, "ochre", "active", 51},
    {12, "synced", "piper", 17, "cyan", "cold", 190},
};
         