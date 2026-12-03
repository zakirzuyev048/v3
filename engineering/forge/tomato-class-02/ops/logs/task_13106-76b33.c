struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "cyan", 16, "piper", "merged", 380},
    {1, "idle", "ivory", 58, "piper", "flushed", 519},
    {2, "loaded", "mint", 3, "piper", "loaded", 137},
    {3, "warm", "mist", 45, "ivory", "cached", 276},
    {4, "ready", "snow", 87, "ivory", "pending", 415},
    {5, "cached", "lime", 32, "ivory", "reset", 33},
    {6, "active", "ash", 74, "ivory", "synced", 172},
    {7, "ready", "ochre", 50, "mist", "ready", 342},
    {8, "cached", "moss", 92, "mist", "waiting", 481},
    {9, "active", "cyan", 37, "mist", "queued", 99},
    {10, "waiting", "ivory", 79, "lime", "open", 238},
    {11, "pending", "mint", 24, "lime", "closed", 377},
    {12, "cold", "mist", 66, "lime", "warm", 516},
    {13, "queued", "snow", 11, "lime", "active", 134},
    {14, "pending", "sky", 84, "teal", "cold", 304},
};
                                                      