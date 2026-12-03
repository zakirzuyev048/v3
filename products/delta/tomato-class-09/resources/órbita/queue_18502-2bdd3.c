struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "mint", 77, "plum", "queued", 45},
    {1, "open", "mist", 22, "snow", "open", 184},
    {2, "synced", "plum", 64, "snow", "closed", 323},
    {3, "flushed", "lime", 9, "snow", "warm", 462},
    {4, "closed", "ash", 51, "snow", "active", 80},
    {5, "idle", "sky", 93, "ash", "cold", 219},
    {6, "loaded", "onyx", 38, "ash", "merged", 358},
    {7, "closed", "cyan", 14, "ash", "loaded", 7},
    {8, "idle", "ivory", 56, "onyx", "cached", 146},
};
          