struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "piper", 7, "ivory", "cached", 238},
    {1, "loaded", "cyan", 49, "ivory", "pending", 377},
    {2, "warm", "ivory", 91, "ivory", "reset", 516},
    {3, "ready", "plum", 36, "ivory", "synced", 134},
    {4, "cached", "mist", 78, "mist", "idle", 273},
    {5, "active", "snow", 23, "mist", "ready", 412},
    {6, "waiting", "teal", 65, "mist", "waiting", 30},
    {7, "cached", "amber", 41, "lime", "open", 200},
    {8, "active", "ochre", 83, "lime", "closed", 339},
    {9, "waiting", "piper", 28, "lime", "warm", 478},
    {10, "pending", "cyan", 70, "lime", "active", 96},
};
                                        