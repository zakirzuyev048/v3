struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "moss", 40, "piper", "flushed", 501},
    {1, "merged", "cyan", 82, "piper", "loaded", 119},
    {2, "open", "ivory", 27, "ivory", "cached", 258},
    {3, "synced", "mint", 69, "ivory", "pending", 397},
    {4, "flushed", "mist", 14, "ivory", "reset", 15},
    {5, "closed", "snow", 56, "ivory", "synced", 154},
    {6, "idle", "teal", 1, "mist", "idle", 293},
    {7, "flushed", "amber", 74, "mist", "waiting", 463},
};
                                        