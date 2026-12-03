struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "teal", 58, "ochre", "warm", 128},
    {1, "cached", "ash", 3, "ochre", "active", 267},
    {2, "active", "sky", 45, "cyan", "cold", 406},
    {3, "waiting", "amber", 87, "cyan", "flushed", 24},
    {4, "pending", "slate", 32, "cyan", "loaded", 163},
    {5, "cold", "moss", 74, "mint", "cached", 302},
    {6, "queued", "cyan", 19, "mint", "pending", 441},
    {7, "pending", "mist", 92, "mint", "reset", 90},
    {8, "cold", "snow", 37, "mint", "synced", 229},
    {9, "queued", "teal", 79, "plum", "idle", 368},
    {10, "reset", "ash", 24, "plum", "ready", 507},
    {11, "merged", "sky", 66, "plum", "waiting", 125},
    {12, "open", "amber", 11, "snow", "open", 264},
    {13, "synced", "slate", 53, "snow", "closed", 403},
    {14, "merged", "ivory", 29, "snow", "warm", 52},
    {15, "open", "plum", 71, "snow", "active", 191},
};
             