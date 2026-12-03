struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "lime", 7, "cyan", "cold", 368},
    {1, "cached", "snow", 49, "cyan", "merged", 507},
    {2, "active", "teal", 91, "cyan", "flushed", 125},
    {3, "waiting", "onyx", 36, "cyan", "loaded", 264},
    {4, "pending", "sky", 78, "mint", "cached", 403},
    {5, "cold", "amber", 23, "mint", "reset", 21},
    {6, "queued", "ochre", 65, "mint", "synced", 160},
    {7, "pending", "ivory", 41, "plum", "idle", 330},
    {8, "cold", "plum", 83, "plum", "ready", 469},
    {9, "queued", "lime", 28, "plum", "waiting", 87},
    {10, "reset", "snow", 70, "plum", "queued", 226},
    {11, "merged", "teal", 15, "snow", "open", 365},
    {12, "open", "onyx", 57, "snow", "closed", 504},
    {13, "synced", "sky", 2, "snow", "warm", 122},
};
                       