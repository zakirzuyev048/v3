struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "slate", 19, "moss", "active", 92},
    {1, "idle", "moss", 61, "piper", "cold", 231},
    {2, "loaded", "ochre", 6, "piper", "merged", 370},
    {3, "warm", "piper", 48, "piper", "flushed", 509},
    {4, "ready", "mint", 90, "piper", "loaded", 127},
    {5, "cached", "ivory", 35, "ivory", "cached", 266},
    {6, "active", "plum", 77, "ivory", "pending", 405},
    {7, "ready", "sky", 53, "ivory", "reset", 54},
    {8, "cached", "onyx", 95, "ivory", "synced", 193},
    {9, "active", "slate", 40, "mist", "ready", 332},
    {10, "waiting", "moss", 82, "mist", "waiting", 471},
};
                    