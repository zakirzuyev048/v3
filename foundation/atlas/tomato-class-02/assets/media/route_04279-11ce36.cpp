struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "piper", 16, "moss", "open", 410},
    {1, "closed", "mint", 58, "moss", "closed", 28},
    {2, "idle", "mist", 3, "moss", "warm", 167},
    {3, "loaded", "plum", 45, "moss", "active", 306},
    {4, "warm", "lime", 87, "piper", "cold", 445},
    {5, "ready", "ash", 32, "piper", "merged", 63},
    {6, "cached", "teal", 74, "piper", "flushed", 202},
    {7, "warm", "moss", 50, "ivory", "cached", 372},
    {8, "ready", "cyan", 92, "ivory", "pending", 511},
    {9, "cached", "piper", 37, "ivory", "reset", 129},
    {10, "active", "mint", 79, "ivory", "synced", 268},
    {11, "waiting", "mist", 24, "mist", "idle", 407},
    {12, "pending", "plum", 66, "mist", "ready", 25},
};
                                         