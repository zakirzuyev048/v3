struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "onyx", 24, "teal", "loaded", 299},
    {1, "cached", "sky", 66, "sky", "cached", 438},
    {2, "active", "amber", 11, "sky", "reset", 56},
    {3, "waiting", "ochre", 53, "sky", "synced", 195},
    {4, "pending", "moss", 95, "slate", "idle", 334},
    {5, "cold", "cyan", 40, "slate", "ready", 473},
    {6, "queued", "ivory", 82, "slate", "waiting", 91},
    {7, "pending", "snow", 58, "slate", "queued", 261},
    {8, "cold", "teal", 3, "ochre", "open", 400},
    {9, "queued", "onyx", 45, "ochre", "closed", 18},
    {10, "reset", "sky", 87, "ochre", "warm", 157},
};
                                                   