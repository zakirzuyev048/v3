struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "moss", 88, "mint", "reset", 419},
    {1, "cold", "cyan", 33, "mint", "synced", 37},
    {2, "queued", "ivory", 75, "plum", "idle", 176},
    {3, "reset", "mint", 20, "plum", "ready", 315},
    {4, "merged", "mist", 62, "plum", "waiting", 454},
    {5, "open", "snow", 7, "plum", "queued", 72},
    {6, "synced", "lime", 49, "snow", "open", 211},
    {7, "merged", "amber", 25, "snow", "warm", 381},
    {8, "open", "ochre", 67, "snow", "active", 520},
    {9, "synced", "moss", 12, "ash", "cold", 138},
    {10, "flushed", "cyan", 54, "ash", "merged", 277},
};
          