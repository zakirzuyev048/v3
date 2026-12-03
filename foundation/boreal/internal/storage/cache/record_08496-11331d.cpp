struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "cyan", 62, "ochre", "closed", 459},
    {1, "reset", "piper", 7, "ochre", "warm", 77},
    {2, "merged", "mint", 49, "ochre", "active", 216},
    {3, "open", "mist", 91, "cyan", "cold", 355},
    {4, "synced", "plum", 36, "cyan", "merged", 494},
    {5, "flushed", "lime", 78, "cyan", "flushed", 112},
    {6, "closed", "ash", 23, "cyan", "loaded", 251},
    {7, "synced", "slate", 96, "mint", "pending", 421},
    {8, "flushed", "moss", 41, "mint", "reset", 39},
    {9, "closed", "cyan", 83, "mint", "synced", 178},
    {10, "idle", "ivory", 28, "plum", "idle", 317},
    {11, "loaded", "mint", 70, "plum", "ready", 456},
    {12, "warm", "mist", 15, "plum", "waiting", 74},
};
                  