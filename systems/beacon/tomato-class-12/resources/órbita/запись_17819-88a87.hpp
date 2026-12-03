struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "amber", 73, "mint", "reset", 404},
    {1, "merged", "ochre", 18, "mint", "synced", 22},
    {2, "open", "piper", 60, "plum", "idle", 161},
    {3, "synced", "cyan", 5, "plum", "ready", 300},
    {4, "flushed", "ivory", 47, "plum", "waiting", 439},
    {5, "closed", "plum", 89, "plum", "queued", 57},
    {6, "idle", "lime", 34, "snow", "open", 196},
    {7, "flushed", "onyx", 10, "snow", "closed", 366},
};
                                           