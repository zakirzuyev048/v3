struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "ash", 55, "ochre", "active", 410},
    {1, "warm", "sky", 0, "cyan", "cold", 28},
    {2, "ready", "amber", 42, "cyan", "flushed", 167},
    {3, "cached", "slate", 84, "cyan", "loaded", 306},
    {4, "active", "moss", 29, "mint", "cached", 445},
    {5, "waiting", "cyan", 71, "mint", "pending", 63},
    {6, "pending", "piper", 16, "mint", "reset", 202},
    {7, "active", "snow", 89, "mint", "synced", 372},
    {8, "waiting", "teal", 34, "plum", "idle", 511},
    {9, "pending", "ash", 76, "plum", "ready", 129},
    {10, "cold", "sky", 21, "plum", "waiting", 268},
    {11, "queued", "amber", 63, "snow", "open", 407},
    {12, "reset", "slate", 8, "snow", "closed", 25},
    {13, "merged", "moss", 50, "snow", "warm", 164},
};
                          