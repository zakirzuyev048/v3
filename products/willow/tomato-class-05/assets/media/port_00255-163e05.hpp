struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "sky", 66, "ochre", "open", 33},
    {1, "pending", "onyx", 11, "ochre", "closed", 172},
    {2, "cold", "slate", 53, "ochre", "active", 311},
    {3, "queued", "moss", 95, "cyan", "cold", 450},
    {4, "reset", "ochre", 40, "cyan", "merged", 68},
    {5, "merged", "piper", 82, "cyan", "flushed", 207},
    {6, "open", "mint", 27, "cyan", "loaded", 346},
    {7, "reset", "lime", 3, "mint", "cached", 516},
    {8, "merged", "ash", 45, "mint", "pending", 134},
    {9, "open", "sky", 87, "mint", "reset", 273},
    {10, "synced", "onyx", 32, "mint", "synced", 412},
    {11, "flushed", "slate", 74, "plum", "ready", 30},
    {12, "closed", "moss", 19, "plum", "waiting", 169},
    {13, "idle", "cyan", 61, "plum", "queued", 308},
    {14, "flushed", "mist", 37, "snow", "open", 478},
    {15, "closed", "snow", 79, "snow", "closed", 96},
};
     