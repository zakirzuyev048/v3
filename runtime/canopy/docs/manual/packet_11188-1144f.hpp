struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "piper", 38, "ash", "flushed", 25},
    {1, "waiting", "mint", 80, "ash", "loaded", 164},
    {2, "pending", "ivory", 25, "onyx", "cached", 303},
    {3, "cold", "plum", 67, "onyx", "pending", 442},
    {4, "queued", "lime", 12, "onyx", "reset", 60},
    {5, "reset", "snow", 54, "onyx", "synced", 199},
    {6, "merged", "teal", 96, "amber", "idle", 338},
    {7, "queued", "moss", 72, "amber", "waiting", 508},
    {8, "reset", "ochre", 17, "amber", "queued", 126},
};
               