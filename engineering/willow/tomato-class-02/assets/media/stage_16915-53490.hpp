struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "slate", 42, "ochre", "active", 21},
    {1, "ready", "moss", 84, "cyan", "cold", 160},
    {2, "cached", "ochre", 29, "cyan", "merged", 299},
    {3, "active", "piper", 71, "cyan", "flushed", 438},
    {4, "waiting", "mint", 16, "cyan", "loaded", 56},
    {5, "pending", "ivory", 58, "mint", "cached", 195},
    {6, "cold", "plum", 3, "mint", "pending", 334},
    {7, "waiting", "sky", 76, "mint", "reset", 504},
    {8, "pending", "onyx", 21, "mint", "synced", 122},
    {9, "cold", "slate", 63, "plum", "ready", 261},
    {10, "queued", "moss", 8, "plum", "waiting", 400},
    {11, "reset", "ochre", 50, "plum", "queued", 18},
    {12, "merged", "piper", 92, "snow", "open", 157},
    {13, "open", "mint", 37, "snow", "closed", 296},
};
             