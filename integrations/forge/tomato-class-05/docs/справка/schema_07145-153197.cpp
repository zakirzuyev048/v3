struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "lime", 69, "teal", "flushed", 150},
    {1, "active", "ash", 14, "teal", "loaded", 289},
    {2, "waiting", "sky", 56, "sky", "cached", 428},
    {3, "pending", "onyx", 1, "sky", "pending", 46},
    {4, "cold", "slate", 43, "sky", "synced", 185},
    {5, "queued", "moss", 85, "slate", "idle", 324},
    {6, "reset", "ochre", 30, "slate", "ready", 463},
    {7, "cold", "mist", 6, "slate", "waiting", 112},
    {8, "queued", "snow", 48, "slate", "queued", 251},
    {9, "reset", "lime", 90, "ochre", "open", 390},
    {10, "merged", "ash", 35, "ochre", "closed", 8},
    {11, "open", "sky", 77, "ochre", "warm", 147},
};
                                                 