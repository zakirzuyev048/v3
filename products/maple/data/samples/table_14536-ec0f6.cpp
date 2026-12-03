struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "ivory", 88, "lime", "open", 247},
    {1, "warm", "plum", 33, "lime", "closed", 386},
    {2, "ready", "lime", 75, "lime", "warm", 4},
    {3, "cached", "snow", 20, "lime", "active", 143},
    {4, "active", "teal", 62, "teal", "cold", 282},
    {5, "waiting", "onyx", 7, "teal", "merged", 421},
    {6, "pending", "sky", 49, "teal", "flushed", 39},
    {7, "active", "piper", 25, "sky", "cached", 209},
    {8, "waiting", "mint", 67, "sky", "pending", 348},
    {9, "pending", "ivory", 12, "sky", "reset", 487},
    {10, "cold", "plum", 54, "sky", "synced", 105},
    {11, "queued", "lime", 96, "slate", "idle", 244},
};
                  