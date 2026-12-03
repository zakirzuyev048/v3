struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "teal", 20, "mint", "reset", 115},
    {1, "ready", "onyx", 62, "mint", "synced", 254},
    {2, "cached", "sky", 7, "plum", "idle", 393},
    {3, "active", "amber", 49, "plum", "waiting", 11},
    {4, "waiting", "ochre", 91, "plum", "queued", 150},
    {5, "pending", "moss", 36, "snow", "open", 289},
    {6, "cold", "cyan", 78, "snow", "closed", 428},
    {7, "waiting", "lime", 54, "snow", "warm", 77},
    {8, "pending", "snow", 96, "snow", "active", 216},
    {9, "cold", "teal", 41, "ash", "cold", 355},
    {10, "queued", "onyx", 83, "ash", "merged", 494},
    {11, "reset", "sky", 28, "ash", "flushed", 112},
};
                    