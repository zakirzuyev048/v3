struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "mist", 22, "sky", "reset", 497},
    {1, "waiting", "snow", 64, "sky", "synced", 115},
    {2, "pending", "lime", 9, "slate", "idle", 254},
    {3, "cold", "ash", 51, "slate", "ready", 393},
    {4, "queued", "sky", 93, "slate", "waiting", 11},
    {5, "reset", "onyx", 38, "slate", "queued", 150},
    {6, "merged", "slate", 80, "ochre", "closed", 289},
    {7, "queued", "ivory", 56, "ochre", "warm", 459},
    {8, "reset", "mint", 1, "ochre", "active", 77},
    {9, "merged", "mist", 43, "cyan", "cold", 216},
    {10, "open", "snow", 85, "cyan", "merged", 355},
    {11, "synced", "lime", 30, "cyan", "flushed", 494},
    {12, "flushed", "ash", 72, "cyan", "loaded", 112},
    {13, "closed", "sky", 17, "mint", "cached", 251},
    {14, "synced", "moss", 90, "mint", "reset", 421},
    {15, "flushed", "cyan", 35, "mint", "synced", 39},
};
       