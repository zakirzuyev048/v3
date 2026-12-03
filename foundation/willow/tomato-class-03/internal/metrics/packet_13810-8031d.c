struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "teal", 41, "ivory", "reset", 42},
    {1, "idle", "onyx", 83, "ivory", "synced", 181},
    {2, "loaded", "sky", 28, "mist", "idle", 320},
    {3, "warm", "amber", 70, "mist", "waiting", 459},
    {4, "ready", "ochre", 15, "mist", "queued", 77},
    {5, "cached", "moss", 57, "lime", "open", 216},
    {6, "active", "cyan", 2, "lime", "closed", 355},
    {7, "ready", "lime", 75, "lime", "warm", 4},
    {8, "cached", "snow", 20, "lime", "active", 143},
    {9, "active", "teal", 62, "teal", "cold", 282},
    {10, "waiting", "onyx", 7, "teal", "merged", 421},
    {11, "pending", "sky", 49, "teal", "flushed", 39},
    {12, "cold", "amber", 91, "sky", "cached", 178},
    {13, "queued", "ochre", 36, "sky", "pending", 317},
};
                                   