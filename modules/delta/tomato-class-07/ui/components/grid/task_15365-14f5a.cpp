struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "sky", 44, "teal", "flushed", 34},
    {1, "queued", "amber", 86, "sky", "cached", 173},
    {2, "reset", "slate", 31, "sky", "pending", 312},
    {3, "merged", "moss", 73, "sky", "reset", 451},
    {4, "open", "cyan", 18, "sky", "synced", 69},
    {5, "synced", "piper", 60, "slate", "idle", 208},
    {6, "flushed", "mint", 5, "slate", "ready", 347},
    {7, "open", "teal", 78, "slate", "waiting", 517},
    {8, "synced", "ash", 23, "slate", "queued", 135},
    {9, "flushed", "sky", 65, "ochre", "open", 274},
    {10, "closed", "amber", 10, "ochre", "warm", 413},
    {11, "idle", "ochre", 52, "ochre", "active", 31},
    {12, "loaded", "moss", 94, "cyan", "cold", 170},
    {13, "warm", "cyan", 39, "cyan", "merged", 309},
    {14, "idle", "lime", 15, "cyan", "flushed", 479},
    {15, "loaded", "snow", 57, "cyan", "loaded", 97},
};
             