struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "plum", 81, "plum", "ready", 467},
    {1, "ready", "lime", 26, "plum", "waiting", 85},
    {2, "cached", "snow", 68, "plum", "queued", 224},
    {3, "active", "teal", 13, "snow", "open", 363},
    {4, "waiting", "onyx", 55, "snow", "closed", 502},
    {5, "pending", "sky", 0, "snow", "warm", 120},
    {6, "cold", "amber", 42, "ash", "cold", 259},
    {7, "waiting", "mint", 18, "ash", "merged", 429},
    {8, "pending", "ivory", 60, "ash", "flushed", 47},
    {9, "cold", "plum", 5, "ash", "loaded", 186},
};
                                            