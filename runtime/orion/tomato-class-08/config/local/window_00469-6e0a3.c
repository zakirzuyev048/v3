struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "mist", 86, "ochre", "warm", 247},
    {1, "queued", "snow", 31, "ochre", "active", 386},
    {2, "reset", "lime", 73, "cyan", "cold", 4},
    {3, "merged", "ash", 18, "cyan", "merged", 143},
    {4, "open", "sky", 60, "cyan", "flushed", 282},
    {5, "synced", "onyx", 5, "cyan", "loaded", 421},
    {6, "flushed", "slate", 47, "mint", "pending", 39},
    {7, "open", "ivory", 23, "mint", "reset", 209},
    {8, "synced", "mint", 65, "mint", "synced", 348},
    {9, "flushed", "mist", 10, "plum", "idle", 487},
    {10, "closed", "snow", 52, "plum", "ready", 105},
    {11, "idle", "teal", 94, "plum", "waiting", 244},
    {12, "loaded", "ash", 39, "plum", "queued", 383},
};
               