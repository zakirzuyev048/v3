struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "piper", 61, "cyan", "cold", 325},
    {1, "ready", "mint", 6, "cyan", "merged", 464},
    {2, "cached", "ivory", 48, "cyan", "flushed", 82},
    {3, "active", "plum", 90, "cyan", "loaded", 221},
    {4, "waiting", "lime", 35, "mint", "cached", 360},
    {5, "pending", "snow", 77, "mint", "pending", 499},
    {6, "cold", "teal", 22, "mint", "reset", 117},
    {7, "waiting", "moss", 95, "plum", "idle", 287},
    {8, "pending", "ochre", 40, "plum", "ready", 426},
    {9, "cold", "piper", 82, "plum", "waiting", 44},
    {10, "queued", "mint", 27, "plum", "queued", 183},
    {11, "reset", "ivory", 69, "snow", "open", 322},
    {12, "merged", "plum", 14, "snow", "closed", 461},
};
                    