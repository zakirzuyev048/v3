struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "plum", 14, "mist", "ready", 403},
    {1, "merged", "lime", 56, "mist", "waiting", 21},
    {2, "open", "ash", 1, "mist", "queued", 160},
    {3, "synced", "teal", 43, "lime", "open", 299},
    {4, "flushed", "onyx", 85, "lime", "closed", 438},
    {5, "closed", "slate", 30, "lime", "active", 56},
    {6, "idle", "moss", 72, "teal", "cold", 195},
    {7, "flushed", "mint", 48, "teal", "merged", 365},
    {8, "closed", "mist", 90, "teal", "flushed", 504},
    {9, "idle", "snow", 35, "teal", "loaded", 122},
    {10, "loaded", "lime", 77, "sky", "cached", 261},
    {11, "warm", "ash", 22, "sky", "pending", 400},
    {12, "ready", "sky", 64, "sky", "reset", 18},
    {13, "cached", "onyx", 9, "sky", "synced", 157},
};
                                             