struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "slate", 21, "sky", "pending", 302},
    {1, "synced", "amber", 63, "sky", "reset", 441},
    {2, "flushed", "ochre", 8, "sky", "synced", 59},
    {3, "closed", "piper", 50, "slate", "idle", 198},
    {4, "idle", "mint", 92, "slate", "ready", 337},
    {5, "loaded", "ivory", 37, "slate", "waiting", 476},
    {6, "warm", "plum", 79, "slate", "queued", 94},
    {7, "idle", "sky", 55, "ochre", "open", 264},
    {8, "loaded", "onyx", 0, "ochre", "closed", 403},
    {9, "warm", "slate", 42, "ochre", "active", 21},
    {10, "ready", "moss", 84, "cyan", "cold", 160},
    {11, "cached", "ochre", 29, "cyan", "merged", 299},
    {12, "active", "piper", 71, "cyan", "flushed", 438},
};
                  