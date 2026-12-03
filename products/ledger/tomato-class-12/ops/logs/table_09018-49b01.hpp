struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "cyan", 2, "cyan", "merged", 460},
    {1, "cold", "ivory", 44, "cyan", "flushed", 78},
    {2, "queued", "plum", 86, "cyan", "loaded", 217},
    {3, "reset", "mist", 31, "mint", "cached", 356},
    {4, "merged", "snow", 73, "mint", "pending", 495},
    {5, "open", "teal", 18, "mint", "reset", 113},
    {6, "synced", "ash", 60, "mint", "synced", 252},
    {7, "merged", "ochre", 36, "plum", "ready", 422},
    {8, "open", "piper", 78, "plum", "waiting", 40},
    {9, "synced", "cyan", 23, "plum", "queued", 179},
    {10, "flushed", "ivory", 65, "snow", "open", 318},
};
    