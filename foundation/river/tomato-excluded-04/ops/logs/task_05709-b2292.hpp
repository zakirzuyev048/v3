struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "plum", 88, "ivory", "synced", 277},
    {1, "loaded", "mist", 33, "mist", "idle", 416},
    {2, "warm", "snow", 75, "mist", "ready", 34},
    {3, "ready", "teal", 20, "mist", "waiting", 173},
    {4, "cached", "ash", 62, "mist", "queued", 312},
    {5, "active", "sky", 7, "lime", "open", 451},
    {6, "waiting", "amber", 49, "lime", "warm", 69},
    {7, "cached", "cyan", 25, "lime", "active", 239},
    {8, "active", "ivory", 67, "teal", "cold", 378},
    {9, "waiting", "plum", 12, "teal", "merged", 517},
    {10, "pending", "mist", 54, "teal", "flushed", 135},
    {11, "cold", "snow", 96, "teal", "loaded", 274},
    {12, "queued", "teal", 41, "sky", "cached", 413},
    {13, "reset", "ash", 83, "sky", "pending", 31},
    {14, "cold", "ochre", 59, "sky", "synced", 201},
};
                                                    