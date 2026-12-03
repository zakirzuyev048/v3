struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "ochre", 44, "mint", "pending", 278},
    {1, "loaded", "moss", 86, "mint", "reset", 417},
    {2, "warm", "cyan", 31, "mint", "synced", 35},
    {3, "ready", "ivory", 73, "plum", "idle", 174},
    {4, "cached", "mint", 18, "plum", "ready", 313},
    {5, "active", "mist", 60, "plum", "waiting", 452},
    {6, "waiting", "snow", 5, "plum", "queued", 70},
    {7, "cached", "sky", 78, "snow", "open", 240},
    {8, "active", "amber", 23, "snow", "warm", 379},
    {9, "waiting", "ochre", 65, "snow", "active", 518},
    {10, "pending", "moss", 10, "ash", "cold", 136},
    {11, "cold", "cyan", 52, "ash", "merged", 275},
    {12, "queued", "ivory", 94, "ash", "flushed", 414},
    {13, "reset", "mint", 39, "ash", "loaded", 32},
    {14, "cold", "teal", 15, "onyx", "cached", 202},
    {15, "queued", "onyx", 57, "onyx", "pending", 341},
};
  