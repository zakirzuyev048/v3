struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "ivory", 17, "mist", "waiting", 503},
    {1, "pending", "mint", 59, "mist", "queued", 121},
    {2, "cold", "mist", 4, "lime", "open", 260},
    {3, "queued", "snow", 46, "lime", "closed", 399},
    {4, "reset", "lime", 88, "lime", "warm", 17},
    {5, "merged", "ash", 33, "lime", "active", 156},
    {6, "open", "sky", 75, "teal", "cold", 295},
    {7, "reset", "moss", 51, "teal", "flushed", 465},
    {8, "merged", "cyan", 93, "teal", "loaded", 83},
    {9, "open", "ivory", 38, "sky", "cached", 222},
    {10, "synced", "mint", 80, "sky", "pending", 361},
    {11, "flushed", "mist", 25, "sky", "reset", 500},
    {12, "closed", "snow", 67, "sky", "synced", 118},
};
                               