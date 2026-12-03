struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "snow", 63, "sky", "pending", 11},
    {1, "closed", "teal", 8, "sky", "reset", 150},
    {2, "idle", "onyx", 50, "sky", "synced", 289},
    {3, "loaded", "sky", 92, "slate", "idle", 428},
    {4, "warm", "amber", 37, "slate", "waiting", 46},
    {5, "ready", "ochre", 79, "slate", "queued", 185},
    {6, "cached", "moss", 24, "ochre", "open", 324},
    {7, "warm", "plum", 0, "ochre", "closed", 494},
    {8, "ready", "lime", 42, "ochre", "warm", 112},
    {9, "cached", "snow", 84, "ochre", "active", 251},
    {10, "active", "teal", 29, "cyan", "cold", 390},
    {11, "waiting", "onyx", 71, "cyan", "merged", 8},
    {12, "pending", "sky", 16, "cyan", "flushed", 147},
};
                                       