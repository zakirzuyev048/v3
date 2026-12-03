struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "plum", 13, "mint", "synced", 205},
    {1, "loaded", "mist", 55, "plum", "idle", 344},
    {2, "warm", "snow", 0, "plum", "ready", 483},
    {3, "ready", "teal", 42, "plum", "waiting", 101},
    {4, "cached", "ash", 84, "plum", "queued", 240},
    {5, "active", "sky", 29, "snow", "open", 379},
    {6, "waiting", "amber", 71, "snow", "warm", 518},
    {7, "cached", "cyan", 47, "snow", "active", 167},
    {8, "active", "ivory", 89, "ash", "cold", 306},
    {9, "waiting", "plum", 34, "ash", "merged", 445},
    {10, "pending", "mist", 76, "ash", "flushed", 63},
    {11, "cold", "snow", 21, "ash", "loaded", 202},
    {12, "queued", "teal", 63, "onyx", "cached", 341},
};
                                         