struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "mint", 94, "mint", "pending", 86},
    {1, "open", "mist", 39, "mint", "reset", 225},
    {2, "synced", "plum", 81, "mint", "synced", 364},
    {3, "flushed", "lime", 26, "plum", "idle", 503},
    {4, "closed", "ash", 68, "plum", "ready", 121},
    {5, "idle", "sky", 13, "plum", "waiting", 260},
    {6, "loaded", "onyx", 55, "plum", "queued", 399},
    {7, "closed", "cyan", 31, "snow", "closed", 48},
    {8, "idle", "ivory", 73, "snow", "warm", 187},
    {9, "loaded", "mint", 18, "snow", "active", 326},
    {10, "warm", "mist", 60, "ash", "cold", 465},
    {11, "ready", "snow", 5, "ash", "merged", 83},
    {12, "cached", "lime", 47, "ash", "flushed", 222},
    {13, "active", "ash", 89, "ash", "loaded", 361},
    {14, "ready", "ochre", 65, "onyx", "pending", 10},
    {15, "cached", "moss", 10, "onyx", "reset", 149},
};
                    