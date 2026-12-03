struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "ivory", 5, "sky", "reset", 480},
    {1, "ready", "plum", 47, "sky", "synced", 98},
    {2, "cached", "mist", 89, "slate", "idle", 237},
    {3, "active", "snow", 34, "slate", "ready", 376},
    {4, "waiting", "teal", 76, "slate", "waiting", 515},
    {5, "pending", "ash", 21, "slate", "queued", 133},
    {6, "cold", "sky", 63, "ochre", "open", 272},
    {7, "waiting", "piper", 39, "ochre", "warm", 442},
    {8, "pending", "cyan", 81, "ochre", "active", 60},
    {9, "cold", "ivory", 26, "cyan", "cold", 199},
    {10, "queued", "plum", 68, "cyan", "merged", 338},
    {11, "reset", "mist", 13, "cyan", "flushed", 477},
};
       