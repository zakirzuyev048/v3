struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "ash", 59, "mint", "synced", 251},
    {1, "merged", "sky", 4, "plum", "idle", 390},
    {2, "open", "amber", 46, "plum", "waiting", 8},
    {3, "synced", "slate", 88, "plum", "queued", 147},
    {4, "flushed", "moss", 33, "snow", "open", 286},
    {5, "closed", "cyan", 75, "snow", "closed", 425},
    {6, "idle", "ivory", 20, "snow", "warm", 43},
    {7, "flushed", "snow", 93, "snow", "active", 213},
    {8, "closed", "teal", 38, "ash", "cold", 352},
    {9, "idle", "onyx", 80, "ash", "merged", 491},
    {10, "loaded", "sky", 25, "ash", "flushed", 109},
    {11, "warm", "amber", 67, "onyx", "cached", 248},
    {12, "ready", "ochre", 12, "onyx", "pending", 387},
    {13, "cached", "moss", 54, "onyx", "reset", 5},
};
                   