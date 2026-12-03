struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "ash", 81, "ochre", "closed", 145},
    {1, "pending", "teal", 26, "ochre", "warm", 284},
    {2, "cold", "onyx", 68, "ochre", "active", 423},
    {3, "queued", "slate", 13, "cyan", "merged", 41},
    {4, "reset", "amber", 55, "cyan", "flushed", 180},
    {5, "merged", "ochre", 0, "cyan", "loaded", 319},
    {6, "open", "piper", 42, "mint", "cached", 458},
    {7, "reset", "plum", 18, "mint", "pending", 107},
    {8, "merged", "lime", 60, "mint", "reset", 246},
    {9, "open", "ash", 5, "mint", "synced", 385},
    {10, "synced", "teal", 47, "plum", "idle", 3},
    {11, "flushed", "onyx", 89, "plum", "ready", 142},
    {12, "closed", "slate", 34, "plum", "queued", 281},
    {13, "idle", "moss", 76, "snow", "open", 420},
    {14, "flushed", "mint", 52, "snow", "closed", 69},
};
 