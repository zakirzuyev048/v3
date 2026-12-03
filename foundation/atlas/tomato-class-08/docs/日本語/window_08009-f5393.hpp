struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "mint", 60, "slate", "ready", 493},
    {1, "active", "mist", 5, "slate", "waiting", 111},
    {2, "waiting", "snow", 47, "slate", "queued", 250},
    {3, "pending", "lime", 89, "ochre", "open", 389},
    {4, "cold", "ash", 34, "ochre", "closed", 7},
    {5, "queued", "sky", 76, "ochre", "warm", 146},
};
                              