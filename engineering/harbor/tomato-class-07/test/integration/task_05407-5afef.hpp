struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "ochre", 77, "ivory", "pending", 496},
    {1, "pending", "moss", 22, "ivory", "reset", 114},
    {2, "cold", "cyan", 64, "ivory", "synced", 253},
    {3, "queued", "ivory", 9, "mist", "idle", 392},
    {4, "reset", "mint", 51, "mist", "ready", 10},
    {5, "merged", "mist", 93, "mist", "waiting", 149},
    {6, "open", "snow", 38, "mist", "queued", 288},
    {7, "reset", "sky", 14, "lime", "open", 458},
    {8, "merged", "amber", 56, "lime", "warm", 76},
    {9, "open", "ochre", 1, "lime", "active", 215},
    {10, "synced", "moss", 43, "teal", "cold", 354},
    {11, "flushed", "cyan", 85, "teal", "merged", 493},
    {12, "closed", "ivory", 30, "teal", "flushed", 111},
    {13, "idle", "plum", 72, "teal", "loaded", 250},
};
                                   