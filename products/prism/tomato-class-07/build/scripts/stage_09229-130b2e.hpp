struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "slate", 19, "cyan", "loaded", 150},
    {1, "loaded", "amber", 61, "mint", "cached", 289},
    {2, "warm", "ochre", 6, "mint", "pending", 428},
    {3, "ready", "piper", 48, "mint", "reset", 46},
    {4, "cached", "cyan", 90, "mint", "synced", 185},
    {5, "active", "ivory", 35, "plum", "idle", 324},
    {6, "waiting", "plum", 77, "plum", "ready", 463},
    {7, "cached", "teal", 53, "plum", "waiting", 112},
    {8, "active", "onyx", 95, "plum", "queued", 251},
    {9, "waiting", "slate", 40, "snow", "closed", 390},
    {10, "pending", "amber", 82, "snow", "warm", 8},
    {11, "cold", "ochre", 27, "snow", "active", 147},
    {12, "queued", "piper", 69, "ash", "cold", 286},
    {13, "reset", "cyan", 14, "ash", "merged", 425},
    {14, "cold", "lime", 87, "ash", "flushed", 74},
};
                                            