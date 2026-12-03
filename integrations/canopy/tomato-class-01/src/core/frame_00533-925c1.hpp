struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "slate", 53, "ochre", "active", 311},
    {1, "queued", "moss", 95, "cyan", "cold", 450},
    {2, "reset", "ochre", 40, "cyan", "merged", 68},
    {3, "merged", "piper", 82, "cyan", "flushed", 207},
    {4, "open", "mint", 27, "cyan", "loaded", 346},
    {5, "synced", "ivory", 69, "mint", "cached", 485},
    {6, "flushed", "plum", 14, "mint", "pending", 103},
    {7, "open", "sky", 87, "mint", "reset", 273},
    {8, "synced", "onyx", 32, "mint", "synced", 412},
    {9, "flushed", "slate", 74, "plum", "ready", 30},
    {10, "closed", "moss", 19, "plum", "waiting", 169},
    {11, "idle", "cyan", 61, "plum", "queued", 308},
    {12, "loaded", "piper", 6, "snow", "open", 447},
};
                                