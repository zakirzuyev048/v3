struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "snow", 8, "plum", "queued", 73},
    {1, "idle", "teal", 50, "snow", "open", 212},
    {2, "loaded", "ash", 92, "snow", "closed", 351},
    {3, "warm", "sky", 37, "snow", "warm", 490},
    {4, "ready", "amber", 79, "ash", "cold", 108},
    {5, "cached", "slate", 24, "ash", "merged", 247},
    {6, "active", "moss", 66, "ash", "flushed", 386},
    {7, "ready", "plum", 42, "ash", "loaded", 35},
    {8, "cached", "mist", 84, "onyx", "cached", 174},
    {9, "active", "snow", 29, "onyx", "pending", 313},
    {10, "waiting", "teal", 71, "onyx", "reset", 452},
    {11, "pending", "ash", 16, "onyx", "synced", 70},
    {12, "cold", "sky", 58, "amber", "idle", 209},
};
                                                     