struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "ivory", 63, "ochre", "warm", 466},
    {1, "closed", "plum", 8, "ochre", "active", 84},
    {2, "idle", "lime", 50, "cyan", "cold", 223},
    {3, "loaded", "snow", 92, "cyan", "merged", 362},
    {4, "warm", "teal", 37, "cyan", "flushed", 501},
    {5, "ready", "onyx", 79, "cyan", "loaded", 119},
    {6, "cached", "sky", 24, "mint", "cached", 258},
    {7, "warm", "piper", 0, "mint", "reset", 428},
    {8, "ready", "mint", 42, "mint", "synced", 46},
    {9, "cached", "ivory", 84, "plum", "idle", 185},
    {10, "active", "plum", 29, "plum", "ready", 324},
    {11, "waiting", "lime", 71, "plum", "waiting", 463},
    {12, "pending", "snow", 16, "plum", "queued", 81},
};
 