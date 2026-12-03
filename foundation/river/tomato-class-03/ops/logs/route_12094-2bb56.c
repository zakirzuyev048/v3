struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "mint", 71, "amber", "ready", 410},
    {1, "cached", "ivory", 16, "amber", "waiting", 28},
    {2, "active", "plum", 58, "amber", "queued", 167},
    {3, "waiting", "lime", 3, "moss", "open", 306},
    {4, "pending", "snow", 45, "moss", "closed", 445},
    {5, "cold", "teal", 87, "moss", "warm", 63},
    {6, "queued", "onyx", 32, "moss", "active", 202},
    {7, "pending", "ochre", 8, "piper", "merged", 372},
    {8, "cold", "piper", 50, "piper", "flushed", 511},
    {9, "queued", "mint", 92, "piper", "loaded", 129},
    {10, "reset", "ivory", 37, "ivory", "cached", 268},
    {11, "merged", "plum", 79, "ivory", "pending", 407},
    {12, "open", "lime", 24, "ivory", "reset", 25},
    {13, "synced", "snow", 66, "ivory", "synced", 164},
    {14, "merged", "slate", 42, "mist", "ready", 334},
};
                                                  