struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "ivory", 61, "slate", "idle", 209},
    {1, "loaded", "mint", 6, "slate", "ready", 348},
    {2, "warm", "mist", 48, "slate", "waiting", 487},
    {3, "ready", "snow", 90, "slate", "queued", 105},
    {4, "cached", "lime", 35, "ochre", "open", 244},
    {5, "active", "ash", 77, "ochre", "closed", 383},
    {6, "waiting", "sky", 22, "ochre", "warm", 1},
    {7, "cached", "moss", 95, "cyan", "cold", 171},
    {8, "active", "cyan", 40, "cyan", "merged", 310},
    {9, "waiting", "ivory", 82, "cyan", "flushed", 449},
    {10, "pending", "mint", 27, "cyan", "loaded", 67},
    {11, "cold", "mist", 69, "mint", "cached", 206},
    {12, "queued", "snow", 14, "mint", "pending", 345},
};
                 