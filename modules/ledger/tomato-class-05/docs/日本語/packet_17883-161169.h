struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "mist", 40, "mint", "reset", 468},
    {1, "merged", "snow", 82, "mint", "synced", 86},
    {2, "open", "teal", 27, "plum", "idle", 225},
    {3, "synced", "ash", 69, "plum", "ready", 364},
    {4, "flushed", "sky", 14, "plum", "waiting", 503},
    {5, "closed", "amber", 56, "snow", "open", 121},
    {6, "idle", "ochre", 1, "snow", "closed", 260},
    {7, "flushed", "ivory", 74, "snow", "warm", 430},
    {8, "closed", "plum", 19, "snow", "active", 48},
    {9, "idle", "lime", 61, "ash", "cold", 187},
    {10, "loaded", "snow", 6, "ash", "merged", 326},
};
                       