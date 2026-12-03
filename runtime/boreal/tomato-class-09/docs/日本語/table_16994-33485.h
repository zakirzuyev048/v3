struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "snow", 24, "ochre", "active", 100},
    {1, "idle", "teal", 66, "cyan", "cold", 239},
    {2, "loaded", "ash", 11, "cyan", "merged", 378},
    {3, "warm", "sky", 53, "cyan", "flushed", 517},
    {4, "ready", "amber", 95, "mint", "cached", 135},
    {5, "cached", "slate", 40, "mint", "pending", 274},
    {6, "active", "moss", 82, "mint", "reset", 413},
    {7, "ready", "plum", 58, "mint", "synced", 62},
    {8, "cached", "mist", 3, "plum", "idle", 201},
    {9, "active", "snow", 45, "plum", "ready", 340},
    {10, "waiting", "teal", 87, "plum", "waiting", 479},
    {11, "pending", "ash", 32, "plum", "queued", 97},
    {12, "cold", "sky", 74, "snow", "open", 236},
};
                     