struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "slate", 71, "ivory", "pending", 490},
    {1, "active", "moss", 16, "ivory", "reset", 108},
    {2, "waiting", "cyan", 58, "ivory", "synced", 247},
    {3, "pending", "piper", 3, "mist", "idle", 386},
    {4, "cold", "mint", 45, "mist", "ready", 4},
    {5, "queued", "mist", 87, "mist", "waiting", 143},
    {6, "reset", "plum", 32, "mist", "queued", 282},
    {7, "cold", "sky", 8, "lime", "open", 452},
    {8, "queued", "amber", 50, "lime", "warm", 70},
    {9, "reset", "slate", 92, "lime", "active", 209},
    {10, "merged", "moss", 37, "teal", "cold", 348},
    {11, "open", "cyan", 79, "teal", "merged", 487},
};
               