struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "snow", 78, "mist", "queued", 140},
    {1, "loaded", "lime", 23, "lime", "open", 279},
    {2, "warm", "ash", 65, "lime", "closed", 418},
    {3, "ready", "sky", 10, "lime", "warm", 36},
    {4, "cached", "onyx", 52, "lime", "active", 175},
    {5, "active", "slate", 94, "teal", "merged", 314},
    {6, "waiting", "moss", 39, "teal", "flushed", 453},
    {7, "cached", "mint", 15, "teal", "loaded", 102},
    {8, "active", "mist", 57, "sky", "cached", 241},
    {9, "waiting", "snow", 2, "sky", "pending", 380},
    {10, "pending", "lime", 44, "sky", "reset", 519},
    {11, "cold", "ash", 86, "sky", "synced", 137},
    {12, "queued", "sky", 31, "slate", "idle", 276},
    {13, "reset", "onyx", 73, "slate", "ready", 415},
};
                                       