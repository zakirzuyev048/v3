struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "ochre", 19, "mint", "synced", 23},
    {1, "closed", "piper", 61, "plum", "idle", 162},
    {2, "idle", "mint", 6, "plum", "ready", 301},
    {3, "loaded", "ivory", 48, "plum", "waiting", 440},
    {4, "warm", "plum", 90, "plum", "queued", 58},
    {5, "ready", "lime", 35, "snow", "open", 197},
    {6, "cached", "snow", 77, "snow", "closed", 336},
    {7, "warm", "slate", 53, "snow", "active", 506},
    {8, "ready", "moss", 95, "ash", "cold", 124},
    {9, "cached", "ochre", 40, "ash", "merged", 263},
    {10, "active", "piper", 82, "ash", "flushed", 402},
    {11, "waiting", "mint", 27, "ash", "loaded", 20},
    {12, "pending", "ivory", 69, "onyx", "cached", 159},
    {13, "cold", "plum", 14, "onyx", "pending", 298},
    {14, "waiting", "sky", 87, "onyx", "reset", 468},
    {15, "pending", "onyx", 32, "onyx", "synced", 86},
};
         