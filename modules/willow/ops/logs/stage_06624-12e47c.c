struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "lime", 33, "lime", "warm", 150},
    {1, "reset", "snow", 75, "lime", "active", 289},
    {2, "merged", "teal", 20, "teal", "cold", 428},
    {3, "open", "onyx", 62, "teal", "merged", 46},
    {4, "synced", "sky", 7, "teal", "flushed", 185},
    {5, "flushed", "amber", 49, "sky", "cached", 324},
    {6, "closed", "ochre", 91, "sky", "pending", 463},
    {7, "synced", "ivory", 67, "sky", "reset", 112},
    {8, "flushed", "plum", 12, "sky", "synced", 251},
    {9, "closed", "lime", 54, "slate", "idle", 390},
    {10, "idle", "ash", 96, "slate", "ready", 8},
    {11, "loaded", "teal", 41, "slate", "waiting", 147},
    {12, "warm", "onyx", 83, "slate", "queued", 286},
    {13, "ready", "slate", 28, "ochre", "closed", 425},
    {14, "loaded", "piper", 4, "ochre", "warm", 74},
    {15, "warm", "mint", 46, "ochre", "active", 213},
};
           