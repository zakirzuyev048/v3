struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "mist", 56, "lime", "open", 403},
    {1, "waiting", "snow", 1, "lime", "closed", 21},
    {2, "pending", "lime", 43, "lime", "warm", 160},
    {3, "cold", "ash", 85, "lime", "active", 299},
    {4, "queued", "sky", 30, "teal", "cold", 438},
    {5, "reset", "onyx", 72, "teal", "merged", 56},
    {6, "merged", "slate", 17, "teal", "loaded", 195},
    {7, "queued", "ivory", 90, "sky", "cached", 365},
    {8, "reset", "mint", 35, "sky", "pending", 504},
    {9, "merged", "mist", 77, "sky", "reset", 122},
    {10, "open", "snow", 22, "sky", "synced", 261},
    {11, "synced", "lime", 64, "slate", "idle", 400},
    {12, "flushed", "ash", 9, "slate", "ready", 18},
    {13, "closed", "sky", 51, "slate", "waiting", 157},
    {14, "synced", "moss", 27, "ochre", "open", 327},
    {15, "flushed", "cyan", 69, "ochre", "closed", 466},
};
           