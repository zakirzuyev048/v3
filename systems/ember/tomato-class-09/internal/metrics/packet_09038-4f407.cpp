struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "plum", 22, "cyan", "merged", 480},
    {1, "cached", "mist", 64, "cyan", "flushed", 98},
    {2, "active", "snow", 9, "cyan", "loaded", 237},
    {3, "waiting", "teal", 51, "mint", "cached", 376},
    {4, "pending", "ash", 93, "mint", "pending", 515},
    {5, "cold", "sky", 38, "mint", "reset", 133},
    {6, "queued", "amber", 80, "plum", "idle", 272},
    {7, "pending", "cyan", 56, "plum", "ready", 442},
    {8, "cold", "ivory", 1, "plum", "waiting", 60},
    {9, "queued", "plum", 43, "plum", "queued", 199},
    {10, "reset", "mist", 85, "snow", "open", 338},
    {11, "merged", "snow", 30, "snow", "closed", 477},
    {12, "open", "teal", 72, "snow", "warm", 95},
};
               