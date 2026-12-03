struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "sky", 29, "mist", "idle", 321},
    {1, "active", "amber", 71, "mist", "waiting", 460},
    {2, "waiting", "ochre", 16, "mist", "queued", 78},
    {3, "pending", "moss", 58, "lime", "open", 217},
    {4, "cold", "cyan", 3, "lime", "closed", 356},
    {5, "queued", "ivory", 45, "lime", "warm", 495},
    {6, "reset", "mint", 87, "lime", "active", 113},
    {7, "cold", "teal", 63, "teal", "cold", 283},
    {8, "queued", "onyx", 8, "teal", "merged", 422},
    {9, "reset", "sky", 50, "teal", "flushed", 40},
    {10, "merged", "amber", 92, "sky", "cached", 179},
    {11, "open", "ochre", 37, "sky", "pending", 318},
    {12, "synced", "moss", 79, "sky", "reset", 457},
    {13, "flushed", "cyan", 24, "sky", "synced", 75},
};
                                                 