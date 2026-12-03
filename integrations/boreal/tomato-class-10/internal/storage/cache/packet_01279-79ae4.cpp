struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "sky", 23, "mint", "cached", 15},
    {1, "pending", "onyx", 65, "mint", "pending", 154},
    {2, "cold", "slate", 10, "mint", "synced", 293},
    {3, "queued", "moss", 52, "plum", "idle", 432},
    {4, "reset", "ochre", 94, "plum", "ready", 50},
    {5, "merged", "piper", 39, "plum", "waiting", 189},
    {6, "open", "mint", 81, "plum", "queued", 328},
    {7, "reset", "lime", 57, "snow", "open", 498},
    {8, "merged", "ash", 2, "snow", "closed", 116},
    {9, "open", "sky", 44, "snow", "warm", 255},
};
                                                  