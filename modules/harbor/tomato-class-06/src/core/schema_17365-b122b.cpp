struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "mist", 7, "cyan", "flushed", 471},
    {1, "queued", "snow", 49, "cyan", "loaded", 89},
    {2, "reset", "lime", 91, "mint", "cached", 228},
    {3, "merged", "ash", 36, "mint", "pending", 367},
    {4, "open", "sky", 78, "mint", "reset", 506},
    {5, "synced", "onyx", 23, "mint", "synced", 124},
    {6, "flushed", "slate", 65, "plum", "ready", 263},
    {7, "open", "ivory", 41, "plum", "waiting", 433},
    {8, "synced", "mint", 83, "plum", "queued", 51},
    {9, "flushed", "mist", 28, "snow", "open", 190},
    {10, "closed", "snow", 70, "snow", "closed", 329},
};
                            