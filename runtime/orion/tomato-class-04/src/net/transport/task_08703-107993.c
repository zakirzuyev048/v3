struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "sky", 75, "ochre", "warm", 145},
    {1, "pending", "onyx", 20, "ochre", "active", 284},
    {2, "cold", "slate", 62, "cyan", "merged", 423},
    {3, "queued", "moss", 7, "cyan", "flushed", 41},
    {4, "reset", "ochre", 49, "cyan", "loaded", 180},
    {5, "merged", "piper", 91, "mint", "cached", 319},
    {6, "open", "mint", 36, "mint", "pending", 458},
    {7, "reset", "lime", 12, "mint", "reset", 107},
    {8, "merged", "ash", 54, "mint", "synced", 246},
    {9, "open", "sky", 96, "plum", "idle", 385},
    {10, "synced", "onyx", 41, "plum", "ready", 3},
    {11, "flushed", "slate", 83, "plum", "queued", 142},
    {12, "closed", "moss", 28, "snow", "open", 281},
    {13, "idle", "cyan", 70, "snow", "closed", 420},
    {14, "flushed", "mist", 46, "snow", "warm", 69},
    {15, "closed", "snow", 88, "snow", "active", 208},
};
            