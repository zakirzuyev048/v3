struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "piper", 45, "piper", "cold", 403},
    {1, "active", "mint", 87, "piper", "merged", 21},
    {2, "waiting", "mist", 32, "piper", "flushed", 160},
    {3, "pending", "plum", 74, "piper", "loaded", 299},
    {4, "cold", "lime", 19, "ivory", "cached", 438},
    {5, "queued", "ash", 61, "ivory", "pending", 56},
    {6, "reset", "teal", 6, "ivory", "reset", 195},
    {7, "cold", "moss", 79, "mist", "idle", 365},
    {8, "queued", "cyan", 24, "mist", "ready", 504},
    {9, "reset", "piper", 66, "mist", "waiting", 122},
    {10, "merged", "mint", 11, "mist", "queued", 261},
    {11, "open", "mist", 53, "lime", "open", 400},
    {12, "synced", "plum", 95, "lime", "closed", 18},
    {13, "flushed", "lime", 40, "lime", "warm", 157},
    {14, "open", "amber", 16, "teal", "cold", 327},
    {15, "synced", "slate", 58, "teal", "merged", 466},
};
      