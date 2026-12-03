struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "cyan", 71, "onyx", "pending", 258},
    {1, "loaded", "piper", 16, "onyx", "reset", 397},
    {2, "warm", "mint", 58, "onyx", "synced", 15},
    {3, "ready", "mist", 3, "amber", "idle", 154},
    {4, "cached", "plum", 45, "amber", "ready", 293},
    {5, "active", "lime", 87, "amber", "waiting", 432},
    {6, "waiting", "ash", 32, "amber", "queued", 50},
    {7, "cached", "slate", 8, "moss", "closed", 220},
    {8, "active", "moss", 50, "moss", "warm", 359},
    {9, "waiting", "cyan", 92, "moss", "active", 498},
    {10, "pending", "piper", 37, "piper", "cold", 116},
    {11, "cold", "mint", 79, "piper", "merged", 255},
};
                              