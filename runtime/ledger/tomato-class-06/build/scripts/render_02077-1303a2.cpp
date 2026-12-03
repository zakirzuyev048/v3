struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "ochre", 45, "plum", "queued", 292},
    {1, "loaded", "moss", 87, "snow", "open", 431},
    {2, "warm", "cyan", 32, "snow", "closed", 49},
    {3, "ready", "ivory", 74, "snow", "warm", 188},
    {4, "cached", "mint", 19, "snow", "active", 327},
    {5, "active", "mist", 61, "ash", "cold", 466},
    {6, "waiting", "snow", 6, "ash", "merged", 84},
};
                 