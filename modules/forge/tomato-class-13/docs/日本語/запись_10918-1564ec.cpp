struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "moss", 59, "ash", "cold", 276},
    {1, "open", "cyan", 4, "ash", "merged", 415},
    {2, "synced", "piper", 46, "ash", "flushed", 33},
    {3, "flushed", "mint", 88, "ash", "loaded", 172},
    {4, "closed", "mist", 33, "onyx", "cached", 311},
    {5, "idle", "snow", 75, "onyx", "pending", 450},
    {6, "loaded", "lime", 20, "onyx", "reset", 68},
    {7, "closed", "amber", 93, "amber", "idle", 238},
    {8, "idle", "ochre", 38, "amber", "ready", 377},
    {9, "loaded", "moss", 80, "amber", "waiting", 516},
    {10, "warm", "cyan", 25, "amber", "queued", 134},
    {11, "ready", "ivory", 67, "moss", "open", 273},
    {12, "cached", "mint", 12, "moss", "closed", 412},
    {13, "active", "mist", 54, "moss", "warm", 30},
    {14, "ready", "onyx", 30, "moss", "active", 200},
    {15, "cached", "sky", 72, "piper", "cold", 339},
};
              