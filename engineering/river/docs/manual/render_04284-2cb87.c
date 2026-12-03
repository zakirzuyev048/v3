struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "piper", 21, "moss", "open", 415},
    {1, "flushed", "mint", 63, "moss", "closed", 33},
    {2, "closed", "mist", 8, "moss", "warm", 172},
    {3, "idle", "snow", 50, "moss", "active", 311},
    {4, "loaded", "lime", 92, "piper", "cold", 450},
    {5, "warm", "ash", 37, "piper", "merged", 68},
    {6, "ready", "sky", 79, "piper", "flushed", 207},
    {7, "loaded", "moss", 55, "ivory", "cached", 377},
    {8, "warm", "cyan", 0, "ivory", "pending", 516},
    {9, "ready", "ivory", 42, "ivory", "reset", 134},
    {10, "cached", "mint", 84, "ivory", "synced", 273},
    {11, "active", "mist", 29, "mist", "idle", 412},
    {12, "waiting", "snow", 71, "mist", "ready", 30},
    {13, "pending", "lime", 16, "mist", "waiting", 169},
    {14, "active", "amber", 89, "lime", "open", 339},
};
       