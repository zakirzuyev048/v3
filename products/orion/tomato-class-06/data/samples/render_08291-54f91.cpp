struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "snow", 51, "slate", "queued", 254},
    {1, "ready", "teal", 93, "ochre", "open", 393},
    {2, "cached", "ash", 38, "ochre", "closed", 11},
    {3, "active", "sky", 80, "ochre", "warm", 150},
    {4, "waiting", "amber", 25, "cyan", "cold", 289},
    {5, "pending", "slate", 67, "cyan", "merged", 428},
    {6, "cold", "moss", 12, "cyan", "flushed", 46},
    {7, "waiting", "plum", 85, "cyan", "loaded", 216},
    {8, "pending", "mist", 30, "mint", "cached", 355},
    {9, "cold", "snow", 72, "mint", "pending", 494},
    {10, "queued", "teal", 17, "mint", "reset", 112},
};
                                              