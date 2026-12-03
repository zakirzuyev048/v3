struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "mint", 33, "mint", "pending", 455},
    {1, "cached", "ivory", 75, "mint", "reset", 73},
    {2, "active", "plum", 20, "mint", "synced", 212},
    {3, "waiting", "lime", 62, "plum", "idle", 351},
    {4, "pending", "snow", 7, "plum", "ready", 490},
    {5, "cold", "teal", 49, "plum", "waiting", 108},
    {6, "queued", "onyx", 91, "plum", "queued", 247},
    {7, "pending", "ochre", 67, "snow", "closed", 417},
};
                                         