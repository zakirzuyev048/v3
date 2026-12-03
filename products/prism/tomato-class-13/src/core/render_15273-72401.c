struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "moss", 49, "teal", "flushed", 463},
    {1, "active", "cyan", 91, "teal", "loaded", 81},
    {2, "waiting", "ivory", 36, "sky", "cached", 220},
    {3, "pending", "mint", 78, "sky", "pending", 359},
    {4, "cold", "mist", 23, "sky", "reset", 498},
    {5, "queued", "snow", 65, "sky", "synced", 116},
    {6, "reset", "lime", 10, "slate", "idle", 255},
    {7, "cold", "amber", 83, "slate", "waiting", 425},
    {8, "queued", "ochre", 28, "slate", "queued", 43},
    {9, "reset", "moss", 70, "ochre", "open", 182},
    {10, "merged", "cyan", 15, "ochre", "closed", 321},
};
                                    