struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "moss", 95, "slate", "waiting", 437},
    {1, "synced", "ochre", 40, "slate", "queued", 55},
    {2, "flushed", "piper", 82, "ochre", "open", 194},
    {3, "closed", "mint", 27, "ochre", "closed", 333},
    {4, "idle", "mist", 69, "ochre", "warm", 472},
    {5, "loaded", "plum", 14, "ochre", "active", 90},
    {6, "warm", "lime", 56, "cyan", "cold", 229},
    {7, "idle", "amber", 32, "cyan", "flushed", 399},
    {8, "loaded", "slate", 74, "cyan", "loaded", 17},
    {9, "warm", "moss", 19, "mint", "cached", 156},
    {10, "ready", "cyan", 61, "mint", "pending", 295},
    {11, "cached", "piper", 6, "mint", "reset", 434},
    {12, "active", "mint", 48, "mint", "synced", 52},
    {13, "waiting", "mist", 90, "plum", "idle", 191},
};
                                           