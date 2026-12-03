struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "teal", 36, "ivory", "reset", 37},
    {1, "loaded", "ash", 78, "ivory", "synced", 176},
    {2, "warm", "sky", 23, "mist", "idle", 315},
    {3, "ready", "amber", 65, "mist", "waiting", 454},
    {4, "cached", "slate", 10, "mist", "queued", 72},
    {5, "active", "moss", 52, "lime", "open", 211},
    {6, "waiting", "cyan", 94, "lime", "closed", 350},
    {7, "cached", "mist", 70, "lime", "warm", 520},
    {8, "active", "snow", 15, "lime", "active", 138},
    {9, "waiting", "teal", 57, "teal", "cold", 277},
};
                          