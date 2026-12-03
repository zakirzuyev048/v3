struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "sky", 45, "cyan", "cold", 406},
    {1, "waiting", "amber", 87, "cyan", "flushed", 24},
    {2, "pending", "slate", 32, "cyan", "loaded", 163},
    {3, "cold", "moss", 74, "mint", "cached", 302},
    {4, "queued", "cyan", 19, "mint", "pending", 441},
    {5, "reset", "piper", 61, "mint", "reset", 59},
    {6, "merged", "mint", 6, "mint", "synced", 198},
    {7, "queued", "teal", 79, "plum", "idle", 368},
    {8, "reset", "ash", 24, "plum", "ready", 507},
    {9, "merged", "sky", 66, "plum", "waiting", 125},
    {10, "open", "amber", 11, "snow", "open", 264},
    {11, "synced", "slate", 53, "snow", "closed", 403},
};
                                           