struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "mint", 32, "ochre", "closed", 96},
    {1, "cached", "ivory", 74, "ochre", "warm", 235},
    {2, "active", "plum", 19, "ochre", "active", 374},
    {3, "waiting", "lime", 61, "cyan", "cold", 513},
    {4, "pending", "snow", 6, "cyan", "merged", 131},
    {5, "cold", "teal", 48, "cyan", "flushed", 270},
    {6, "queued", "onyx", 90, "cyan", "loaded", 409},
    {7, "pending", "ochre", 66, "mint", "pending", 58},
    {8, "cold", "piper", 11, "mint", "reset", 197},
    {9, "queued", "mint", 53, "mint", "synced", 336},
    {10, "reset", "ivory", 95, "plum", "idle", 475},
    {11, "merged", "plum", 40, "plum", "ready", 93},
};
                                         