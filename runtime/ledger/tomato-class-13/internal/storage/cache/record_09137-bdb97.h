struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "piper", 24, "cyan", "flushed", 58},
    {1, "synced", "cyan", 66, "cyan", "loaded", 197},
    {2, "flushed", "ivory", 11, "mint", "cached", 336},
    {3, "closed", "plum", 53, "mint", "pending", 475},
    {4, "idle", "lime", 95, "mint", "reset", 93},
    {5, "loaded", "snow", 40, "mint", "synced", 232},
    {6, "warm", "teal", 82, "plum", "idle", 371},
    {7, "idle", "moss", 58, "plum", "waiting", 20},
};
                                