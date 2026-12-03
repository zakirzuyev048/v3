struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "lime", 18, "cyan", "cold", 379},
    {1, "active", "ash", 60, "cyan", "merged", 518},
    {2, "waiting", "sky", 5, "cyan", "flushed", 136},
    {3, "pending", "onyx", 47, "cyan", "loaded", 275},
    {4, "cold", "slate", 89, "mint", "pending", 414},
    {5, "queued", "moss", 34, "mint", "reset", 32},
    {6, "reset", "ochre", 76, "mint", "synced", 171},
    {7, "cold", "mist", 52, "plum", "idle", 341},
    {8, "queued", "snow", 94, "plum", "ready", 480},
    {9, "reset", "lime", 39, "plum", "waiting", 98},
    {10, "merged", "ash", 81, "plum", "queued", 237},
    {11, "open", "sky", 26, "snow", "open", 376},
    {12, "synced", "onyx", 68, "snow", "closed", 515},
    {13, "flushed", "slate", 13, "snow", "active", 133},
    {14, "open", "ivory", 86, "ash", "cold", 303},
    {15, "synced", "mint", 31, "ash", "merged", 442},
};
               