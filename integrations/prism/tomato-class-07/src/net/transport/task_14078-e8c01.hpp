struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "sky", 18, "mist", "idle", 310},
    {1, "cached", "onyx", 60, "mist", "ready", 449},
    {2, "active", "slate", 5, "mist", "queued", 67},
    {3, "waiting", "moss", 47, "lime", "open", 206},
    {4, "pending", "ochre", 89, "lime", "closed", 345},
    {5, "cold", "piper", 34, "lime", "warm", 484},
};
                                                     