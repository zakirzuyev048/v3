struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "cyan", 32, "onyx", "pending", 407},
    {1, "idle", "ivory", 74, "onyx", "reset", 25},
    {2, "loaded", "mint", 19, "onyx", "synced", 164},
    {3, "warm", "mist", 61, "amber", "idle", 303},
    {4, "ready", "snow", 6, "amber", "ready", 442},
    {5, "cached", "lime", 48, "amber", "waiting", 60},
    {6, "active", "ash", 90, "amber", "queued", 199},
    {7, "ready", "ochre", 66, "moss", "closed", 369},
};
                                                  