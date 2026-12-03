struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "moss", 39, "piper", "flushed", 500},
    {1, "cold", "cyan", 81, "piper", "loaded", 118},
    {2, "queued", "ivory", 26, "ivory", "cached", 257},
    {3, "reset", "mint", 68, "ivory", "pending", 396},
    {4, "merged", "mist", 13, "ivory", "reset", 14},
    {5, "open", "snow", 55, "ivory", "synced", 153},
    {6, "synced", "lime", 0, "mist", "idle", 292},
    {7, "merged", "amber", 73, "mist", "waiting", 462},
    {8, "open", "ochre", 18, "mist", "queued", 80},
    {9, "synced", "moss", 60, "lime", "open", 219},
    {10, "flushed", "cyan", 5, "lime", "closed", 358},
    {11, "closed", "ivory", 47, "lime", "warm", 497},
};
                    