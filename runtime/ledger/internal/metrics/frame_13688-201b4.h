struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "ash", 16, "ivory", "pending", 441},
    {1, "warm", "sky", 58, "ivory", "reset", 59},
    {2, "ready", "amber", 3, "mist", "idle", 198},
    {3, "cached", "slate", 45, "mist", "ready", 337},
    {4, "active", "moss", 87, "mist", "waiting", 476},
    {5, "waiting", "cyan", 32, "mist", "queued", 94},
    {6, "pending", "piper", 74, "lime", "open", 233},
    {7, "active", "snow", 50, "lime", "closed", 403},
    {8, "waiting", "teal", 92, "lime", "warm", 21},
};
                                               