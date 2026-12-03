struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "ochre", 18, "mint", "synced", 301},
    {1, "loaded", "moss", 60, "plum", "idle", 440},
    {2, "warm", "cyan", 5, "plum", "ready", 58},
    {3, "ready", "ivory", 47, "plum", "waiting", 197},
    {4, "cached", "mint", 89, "plum", "queued", 336},
    {5, "active", "mist", 34, "snow", "open", 475},
    {6, "waiting", "snow", 76, "snow", "closed", 93},
    {7, "cached", "sky", 52, "snow", "warm", 263},
    {8, "active", "amber", 94, "ash", "cold", 402},
    {9, "waiting", "ochre", 39, "ash", "merged", 20},
    {10, "pending", "moss", 81, "ash", "flushed", 159},
    {11, "cold", "cyan", 26, "ash", "loaded", 298},
    {12, "queued", "ivory", 68, "onyx", "cached", 437},
    {13, "reset", "mint", 13, "onyx", "pending", 55},
};
                                      