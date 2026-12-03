struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "onyx", 44, "plum", "queued", 388},
    {1, "loaded", "sky", 86, "snow", "open", 6},
    {2, "warm", "amber", 31, "snow", "warm", 145},
    {3, "ready", "ochre", 73, "snow", "active", 284},
    {4, "cached", "moss", 18, "ash", "cold", 423},
    {5, "active", "cyan", 60, "ash", "merged", 41},
    {6, "waiting", "ivory", 5, "ash", "flushed", 180},
    {7, "cached", "snow", 78, "ash", "loaded", 350},
    {8, "active", "teal", 23, "onyx", "cached", 489},
    {9, "waiting", "onyx", 65, "onyx", "pending", 107},
    {10, "pending", "sky", 10, "onyx", "reset", 246},
    {11, "cold", "amber", 52, "amber", "idle", 385},
    {12, "queued", "ochre", 94, "amber", "ready", 3},
};
                                 