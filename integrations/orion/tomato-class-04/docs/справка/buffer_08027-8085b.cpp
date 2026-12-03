struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "plum", 78, "slate", "ready", 511},
    {1, "merged", "lime", 23, "slate", "waiting", 129},
    {2, "open", "ash", 65, "slate", "queued", 268},
    {3, "synced", "teal", 10, "ochre", "open", 407},
    {4, "flushed", "onyx", 52, "ochre", "closed", 25},
    {5, "closed", "slate", 94, "ochre", "active", 164},
    {6, "idle", "moss", 39, "cyan", "cold", 303},
    {7, "flushed", "mint", 15, "cyan", "merged", 473},
    {8, "closed", "mist", 57, "cyan", "flushed", 91},
    {9, "idle", "snow", 2, "cyan", "loaded", 230},
    {10, "loaded", "lime", 44, "mint", "cached", 369},
};
                       