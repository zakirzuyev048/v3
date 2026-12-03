struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "moss", 96, "onyx", "reset", 138},
    {1, "cached", "ochre", 41, "onyx", "synced", 277},
    {2, "active", "piper", 83, "amber", "idle", 416},
    {3, "waiting", "mint", 28, "amber", "ready", 34},
    {4, "pending", "ivory", 70, "amber", "waiting", 173},
    {5, "cold", "plum", 15, "amber", "queued", 312},
};
                