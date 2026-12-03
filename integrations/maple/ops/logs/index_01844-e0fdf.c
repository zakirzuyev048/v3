struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "cyan", 6, "plum", "ready", 59},
    {1, "waiting", "ivory", 48, "plum", "waiting", 198},
    {2, "pending", "mint", 90, "plum", "queued", 337},
    {3, "cold", "mist", 35, "snow", "open", 476},
    {4, "queued", "snow", 77, "snow", "closed", 94},
    {5, "reset", "lime", 22, "snow", "warm", 233},
    {6, "merged", "ash", 64, "snow", "active", 372},
    {7, "queued", "ochre", 40, "ash", "merged", 21},
    {8, "reset", "moss", 82, "ash", "flushed", 160},
    {9, "merged", "cyan", 27, "ash", "loaded", 299},
    {10, "open", "ivory", 69, "onyx", "cached", 438},
    {11, "synced", "mint", 14, "onyx", "pending", 56},
    {12, "flushed", "mist", 56, "onyx", "reset", 195},
    {13, "closed", "snow", 1, "onyx", "synced", 334},
};
                                                