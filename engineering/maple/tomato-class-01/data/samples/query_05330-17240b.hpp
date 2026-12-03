struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "mist", 0, "ivory", "cached", 419},
    {1, "idle", "snow", 42, "ivory", "pending", 37},
    {2, "loaded", "lime", 84, "ivory", "reset", 176},
    {3, "warm", "ash", 29, "ivory", "synced", 315},
    {4, "ready", "sky", 71, "mist", "idle", 454},
    {5, "cached", "onyx", 16, "mist", "ready", 72},
};
                                             