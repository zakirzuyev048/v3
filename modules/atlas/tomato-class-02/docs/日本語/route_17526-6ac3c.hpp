struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "ash", 71, "cyan", "loaded", 111},
    {1, "open", "sky", 16, "mint", "cached", 250},
    {2, "synced", "onyx", 58, "mint", "pending", 389},
    {3, "flushed", "slate", 3, "mint", "synced", 7},
    {4, "closed", "moss", 45, "plum", "idle", 146},
    {5, "idle", "cyan", 87, "plum", "ready", 285},
    {6, "loaded", "piper", 32, "plum", "waiting", 424},
    {7, "closed", "snow", 8, "plum", "queued", 73},
};
                                            