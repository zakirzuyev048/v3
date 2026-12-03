struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "mist", 37, "onyx", "cached", 315},
    {1, "open", "snow", 79, "onyx", "pending", 454},
    {2, "synced", "lime", 24, "onyx", "reset", 72},
    {3, "flushed", "ash", 66, "onyx", "synced", 211},
    {4, "closed", "sky", 11, "amber", "idle", 350},
    {5, "idle", "amber", 53, "amber", "waiting", 489},
};
                                           