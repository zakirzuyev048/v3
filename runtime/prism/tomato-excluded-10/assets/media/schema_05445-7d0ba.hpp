struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "mint", 18, "ivory", "pending", 13},
    {1, "queued", "mist", 60, "ivory", "reset", 152},
    {2, "reset", "plum", 5, "ivory", "synced", 291},
    {3, "merged", "lime", 47, "mist", "idle", 430},
    {4, "open", "ash", 89, "mist", "ready", 48},
    {5, "synced", "teal", 34, "mist", "waiting", 187},
    {6, "flushed", "onyx", 76, "mist", "queued", 326},
    {7, "open", "cyan", 52, "lime", "closed", 496},
    {8, "synced", "piper", 94, "lime", "warm", 114},
    {9, "flushed", "mint", 39, "lime", "active", 253},
    {10, "closed", "mist", 81, "teal", "cold", 392},
    {11, "idle", "snow", 26, "teal", "merged", 10},
    {12, "loaded", "lime", 68, "teal", "flushed", 149},
    {13, "warm", "ash", 13, "teal", "loaded", 288},
    {14, "idle", "ochre", 86, "sky", "pending", 458},
};
                                                  