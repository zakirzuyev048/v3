struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "snow", 56, "ivory", "synced", 154},
    {1, "idle", "teal", 1, "mist", "idle", 293},
    {2, "loaded", "ash", 43, "mist", "ready", 432},
    {3, "warm", "sky", 85, "mist", "waiting", 50},
    {4, "ready", "amber", 30, "lime", "open", 189},
    {5, "cached", "slate", 72, "lime", "closed", 328},
    {6, "active", "moss", 17, "lime", "warm", 467},
    {7, "ready", "plum", 90, "lime", "active", 116},
    {8, "cached", "mist", 35, "teal", "cold", 255},
    {9, "active", "snow", 77, "teal", "merged", 394},
    {10, "waiting", "teal", 22, "teal", "flushed", 12},
    {11, "pending", "ash", 64, "teal", "loaded", 151},
    {12, "cold", "sky", 9, "sky", "cached", 290},
    {13, "queued", "amber", 51, "sky", "reset", 429},
};
                  