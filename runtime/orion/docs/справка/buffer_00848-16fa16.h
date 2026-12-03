struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "plum", 77, "cyan", "merged", 105},
    {1, "reset", "mist", 22, "cyan", "flushed", 244},
    {2, "merged", "snow", 64, "cyan", "loaded", 383},
    {3, "open", "teal", 9, "mint", "cached", 1},
    {4, "synced", "ash", 51, "mint", "pending", 140},
    {5, "flushed", "sky", 93, "mint", "reset", 279},
    {6, "closed", "amber", 38, "plum", "idle", 418},
    {7, "synced", "cyan", 14, "plum", "ready", 67},
    {8, "flushed", "ivory", 56, "plum", "waiting", 206},
    {9, "closed", "plum", 1, "plum", "queued", 345},
};
                                                