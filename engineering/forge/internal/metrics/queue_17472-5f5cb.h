struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "mint", 17, "cyan", "loaded", 57},
    {1, "reset", "ivory", 59, "mint", "cached", 196},
    {2, "merged", "plum", 4, "mint", "pending", 335},
    {3, "open", "lime", 46, "mint", "reset", 474},
    {4, "synced", "snow", 88, "mint", "synced", 92},
    {5, "flushed", "teal", 33, "plum", "idle", 231},
    {6, "closed", "onyx", 75, "plum", "ready", 370},
    {7, "synced", "ochre", 51, "plum", "queued", 19},
};
  