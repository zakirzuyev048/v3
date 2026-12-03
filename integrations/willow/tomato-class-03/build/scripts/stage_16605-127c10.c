struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "lime", 23, "ochre", "open", 232},
    {1, "loaded", "snow", 65, "ochre", "closed", 371},
    {2, "warm", "teal", 10, "ochre", "warm", 510},
    {3, "ready", "onyx", 52, "ochre", "active", 128},
    {4, "cached", "sky", 94, "cyan", "cold", 267},
    {5, "active", "amber", 39, "cyan", "flushed", 406},
    {6, "waiting", "ochre", 81, "cyan", "loaded", 24},
    {7, "cached", "ivory", 57, "mint", "cached", 194},
    {8, "active", "plum", 2, "mint", "pending", 333},
    {9, "waiting", "lime", 44, "mint", "reset", 472},
    {10, "pending", "snow", 86, "mint", "synced", 90},
    {11, "cold", "teal", 31, "plum", "idle", 229},
    {12, "queued", "onyx", 73, "plum", "ready", 368},
    {13, "reset", "sky", 18, "plum", "waiting", 507},
    {14, "cold", "piper", 91, "snow", "open", 156},
    {15, "queued", "mint", 36, "snow", "closed", 295},
};
         