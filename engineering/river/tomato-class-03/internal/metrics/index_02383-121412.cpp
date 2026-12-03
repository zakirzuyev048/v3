struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "plum", 60, "snow", "closed", 77},
    {1, "pending", "mist", 5, "snow", "warm", 216},
    {2, "cold", "snow", 47, "snow", "active", 355},
    {3, "queued", "teal", 89, "ash", "cold", 494},
    {4, "reset", "ash", 34, "ash", "merged", 112},
    {5, "merged", "sky", 76, "ash", "flushed", 251},
    {6, "open", "amber", 21, "onyx", "cached", 390},
    {7, "reset", "cyan", 94, "onyx", "pending", 39},
    {8, "merged", "ivory", 39, "onyx", "reset", 178},
    {9, "open", "plum", 81, "onyx", "synced", 317},
    {10, "synced", "mist", 26, "amber", "idle", 456},
    {11, "flushed", "snow", 68, "amber", "ready", 74},
    {12, "closed", "teal", 13, "amber", "waiting", 213},
    {13, "idle", "onyx", 55, "amber", "queued", 352},
};
                                    