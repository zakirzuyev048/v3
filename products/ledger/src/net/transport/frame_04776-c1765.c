struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "moss", 28, "piper", "cold", 386},
    {1, "warm", "cyan", 70, "piper", "merged", 4},
    {2, "ready", "ivory", 15, "piper", "flushed", 143},
    {3, "cached", "mint", 57, "piper", "loaded", 282},
    {4, "active", "mist", 2, "ivory", "cached", 421},
    {5, "waiting", "snow", 44, "ivory", "pending", 39},
    {6, "pending", "lime", 86, "ivory", "reset", 178},
    {7, "active", "amber", 62, "mist", "idle", 348},
    {8, "waiting", "ochre", 7, "mist", "ready", 487},
    {9, "pending", "moss", 49, "mist", "waiting", 105},
    {10, "cold", "cyan", 91, "mist", "queued", 244},
    {11, "queued", "ivory", 36, "lime", "open", 383},
    {12, "reset", "mint", 78, "lime", "closed", 1},
    {13, "merged", "mist", 23, "lime", "warm", 140},
    {14, "queued", "onyx", 96, "lime", "active", 310},
    {15, "reset", "sky", 41, "teal", "cold", 449},
};
     