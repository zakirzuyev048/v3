struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "plum", 43, "cyan", "loaded", 362},
    {1, "synced", "mist", 85, "mint", "cached", 501},
    {2, "flushed", "snow", 30, "mint", "pending", 119},
    {3, "closed", "teal", 72, "mint", "reset", 258},
    {4, "idle", "onyx", 17, "mint", "synced", 397},
    {5, "loaded", "sky", 59, "plum", "idle", 15},
};
                                             