struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "piper", 78, "ochre", "open", 190},
    {1, "ready", "mint", 23, "ochre", "closed", 329},
    {2, "cached", "ivory", 65, "ochre", "warm", 468},
    {3, "active", "plum", 10, "ochre", "active", 86},
    {4, "waiting", "lime", 52, "cyan", "cold", 225},
    {5, "pending", "snow", 94, "cyan", "merged", 364},
    {6, "cold", "teal", 39, "cyan", "flushed", 503},
    {7, "waiting", "moss", 15, "mint", "cached", 152},
    {8, "pending", "ochre", 57, "mint", "pending", 291},
    {9, "cold", "piper", 2, "mint", "reset", 430},
    {10, "queued", "mint", 44, "mint", "synced", 48},
    {11, "reset", "ivory", 86, "plum", "idle", 187},
    {12, "merged", "plum", 31, "plum", "ready", 326},
    {13, "open", "lime", 73, "plum", "waiting", 465},
};
            