struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "plum", 45, "ochre", "closed", 351},
    {1, "waiting", "lime", 87, "ochre", "warm", 490},
    {2, "pending", "snow", 32, "ochre", "active", 108},
    {3, "cold", "teal", 74, "cyan", "cold", 247},
    {4, "queued", "onyx", 19, "cyan", "merged", 386},
    {5, "reset", "sky", 61, "cyan", "flushed", 4},
    {6, "merged", "amber", 6, "mint", "cached", 143},
    {7, "queued", "mint", 79, "mint", "pending", 313},
    {8, "reset", "ivory", 24, "mint", "reset", 452},
    {9, "merged", "plum", 66, "mint", "synced", 70},
    {10, "open", "lime", 11, "plum", "idle", 209},
    {11, "synced", "snow", 53, "plum", "ready", 348},
    {12, "flushed", "teal", 95, "plum", "waiting", 487},
    {13, "closed", "onyx", 40, "plum", "queued", 105},
    {14, "synced", "ochre", 16, "snow", "closed", 275},
    {15, "flushed", "piper", 58, "snow", "warm", 414},
};
   