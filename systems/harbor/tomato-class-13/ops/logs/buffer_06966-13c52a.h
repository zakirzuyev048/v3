struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "cyan", 84, "teal", "merged", 492},
    {1, "open", "ivory", 29, "teal", "flushed", 110},
    {2, "synced", "mint", 71, "teal", "loaded", 249},
    {3, "flushed", "mist", 16, "sky", "cached", 388},
    {4, "closed", "snow", 58, "sky", "pending", 6},
    {5, "idle", "teal", 3, "sky", "reset", 145},
    {6, "loaded", "ash", 45, "sky", "synced", 284},
    {7, "closed", "ochre", 21, "slate", "ready", 454},
    {8, "idle", "piper", 63, "slate", "waiting", 72},
};
                                              