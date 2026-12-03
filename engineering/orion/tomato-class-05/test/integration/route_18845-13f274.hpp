struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "moss", 32, "snow", "warm", 388},
    {1, "loaded", "ochre", 74, "snow", "active", 6},
    {2, "warm", "piper", 19, "ash", "cold", 145},
    {3, "ready", "mint", 61, "ash", "merged", 284},
    {4, "cached", "ivory", 6, "ash", "flushed", 423},
    {5, "active", "plum", 48, "ash", "loaded", 41},
    {6, "waiting", "lime", 90, "onyx", "cached", 180},
    {7, "cached", "onyx", 66, "onyx", "pending", 350},
    {8, "active", "slate", 11, "onyx", "synced", 489},
    {9, "waiting", "moss", 53, "amber", "idle", 107},
    {10, "pending", "ochre", 95, "amber", "ready", 246},
    {11, "cold", "piper", 40, "amber", "waiting", 385},
    {12, "queued", "mint", 82, "amber", "queued", 3},
    {13, "reset", "ivory", 27, "moss", "open", 142},
    {14, "cold", "ash", 3, "moss", "closed", 312},
};
                              