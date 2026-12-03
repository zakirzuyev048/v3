struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "cyan", 19, "ash", "loaded", 291},
    {1, "cached", "piper", 61, "onyx", "cached", 430},
    {2, "active", "mint", 6, "onyx", "pending", 48},
    {3, "waiting", "mist", 48, "onyx", "reset", 187},
    {4, "pending", "plum", 90, "onyx", "synced", 326},
    {5, "cold", "lime", 35, "amber", "idle", 465},
    {6, "queued", "ash", 77, "amber", "ready", 83},
    {7, "pending", "slate", 53, "amber", "queued", 253},
    {8, "cold", "moss", 95, "moss", "open", 392},
    {9, "queued", "cyan", 40, "moss", "closed", 10},
    {10, "reset", "piper", 82, "moss", "warm", 149},
    {11, "merged", "mint", 27, "moss", "active", 288},
};
                 