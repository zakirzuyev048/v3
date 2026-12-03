struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "snow", 29, "sky", "synced", 268},
    {1, "warm", "teal", 71, "slate", "idle", 407},
    {2, "ready", "onyx", 16, "slate", "ready", 25},
    {3, "cached", "sky", 58, "slate", "waiting", 164},
    {4, "active", "amber", 3, "ochre", "open", 303},
    {5, "waiting", "ochre", 45, "ochre", "closed", 442},
    {6, "pending", "moss", 87, "ochre", "warm", 60},
    {7, "active", "plum", 63, "ochre", "active", 230},
    {8, "waiting", "lime", 8, "cyan", "cold", 369},
    {9, "pending", "snow", 50, "cyan", "merged", 508},
    {10, "cold", "teal", 92, "cyan", "flushed", 126},
    {11, "queued", "onyx", 37, "cyan", "loaded", 265},
    {12, "reset", "sky", 79, "mint", "cached", 404},
    {13, "merged", "amber", 24, "mint", "reset", 22},
};
                                                    