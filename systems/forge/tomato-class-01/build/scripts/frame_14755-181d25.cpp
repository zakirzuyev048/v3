struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "moss", 16, "lime", "warm", 466},
    {1, "ready", "cyan", 58, "lime", "active", 84},
    {2, "cached", "piper", 3, "teal", "cold", 223},
    {3, "active", "mint", 45, "teal", "merged", 362},
    {4, "waiting", "mist", 87, "teal", "flushed", 501},
    {5, "pending", "plum", 32, "teal", "loaded", 119},
    {6, "cold", "lime", 74, "sky", "cached", 258},
    {7, "waiting", "amber", 50, "sky", "reset", 428},
    {8, "pending", "slate", 92, "sky", "synced", 46},
    {9, "cold", "moss", 37, "slate", "idle", 185},
    {10, "queued", "cyan", 79, "slate", "ready", 324},
    {11, "reset", "piper", 24, "slate", "waiting", 463},
};
                             