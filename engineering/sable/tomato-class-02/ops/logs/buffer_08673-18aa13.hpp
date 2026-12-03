struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "lime", 45, "ochre", "warm", 115},
    {1, "synced", "snow", 87, "ochre", "active", 254},
    {2, "flushed", "teal", 32, "cyan", "cold", 393},
    {3, "closed", "onyx", 74, "cyan", "merged", 11},
    {4, "idle", "slate", 19, "cyan", "loaded", 150},
    {5, "loaded", "amber", 61, "mint", "cached", 289},
    {6, "warm", "ochre", 6, "mint", "pending", 428},
    {7, "idle", "mist", 79, "mint", "reset", 77},
    {8, "loaded", "plum", 24, "mint", "synced", 216},
    {9, "warm", "lime", 66, "plum", "idle", 355},
    {10, "ready", "ash", 11, "plum", "ready", 494},
    {11, "cached", "teal", 53, "plum", "waiting", 112},
    {12, "active", "onyx", 95, "plum", "queued", 251},
    {13, "waiting", "slate", 40, "snow", "closed", 390},
    {14, "cached", "piper", 16, "snow", "warm", 39},
    {15, "active", "mint", 58, "snow", "active", 178},
};
           