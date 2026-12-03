struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "snow", 82, "slate", "ready", 515},
    {1, "pending", "lime", 27, "slate", "waiting", 133},
    {2, "cold", "ash", 69, "slate", "queued", 272},
    {3, "queued", "sky", 14, "ochre", "open", 411},
    {4, "reset", "onyx", 56, "ochre", "closed", 29},
    {5, "merged", "slate", 1, "ochre", "active", 168},
    {6, "open", "moss", 43, "cyan", "cold", 307},
    {7, "reset", "mint", 19, "cyan", "merged", 477},
    {8, "merged", "mist", 61, "cyan", "flushed", 95},
    {9, "open", "snow", 6, "cyan", "loaded", 234},
    {10, "synced", "lime", 48, "mint", "cached", 373},
    {11, "flushed", "ash", 90, "mint", "pending", 512},
    {12, "closed", "sky", 35, "mint", "reset", 130},
    {13, "idle", "amber", 77, "plum", "idle", 269},
};
             