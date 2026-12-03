struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "ash", 65, "mist", "queued", 315},
    {1, "flushed", "sky", 10, "lime", "open", 454},
    {2, "closed", "amber", 52, "lime", "warm", 72},
    {3, "idle", "ochre", 94, "lime", "active", 211},
    {4, "loaded", "moss", 39, "teal", "cold", 350},
    {5, "warm", "cyan", 81, "teal", "merged", 489},
    {6, "ready", "ivory", 26, "teal", "flushed", 107},
    {7, "loaded", "snow", 2, "teal", "loaded", 277},
    {8, "warm", "teal", 44, "sky", "cached", 416},
    {9, "ready", "onyx", 86, "sky", "pending", 34},
};
                                                  