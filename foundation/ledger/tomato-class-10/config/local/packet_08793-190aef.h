struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "plum", 68, "ochre", "active", 235},
    {1, "active", "lime", 13, "cyan", "cold", 374},
    {2, "waiting", "ash", 55, "cyan", "merged", 513},
    {3, "pending", "teal", 0, "cyan", "flushed", 131},
    {4, "cold", "onyx", 42, "cyan", "loaded", 270},
    {5, "queued", "slate", 84, "mint", "pending", 409},
    {6, "reset", "amber", 29, "mint", "reset", 27},
    {7, "cold", "mint", 5, "mint", "synced", 197},
    {8, "queued", "mist", 47, "plum", "idle", 336},
    {9, "reset", "plum", 89, "plum", "ready", 475},
    {10, "merged", "lime", 34, "plum", "waiting", 93},
    {11, "open", "ash", 76, "plum", "queued", 232},
    {12, "synced", "teal", 21, "snow", "open", 371},
    {13, "flushed", "onyx", 63, "snow", "closed", 510},
    {14, "open", "cyan", 39, "snow", "active", 159},
    {15, "synced", "piper", 81, "ash", "cold", 298},
};
             