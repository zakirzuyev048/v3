struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "teal", 49, "moss", "warm", 213},
    {1, "merged", "onyx", 91, "moss", "active", 352},
    {2, "open", "slate", 36, "piper", "merged", 491},
    {3, "synced", "amber", 78, "piper", "flushed", 109},
    {4, "flushed", "ochre", 23, "piper", "loaded", 248},
    {5, "closed", "piper", 65, "ivory", "cached", 387},
    {6, "idle", "mint", 10, "ivory", "pending", 5},
    {7, "flushed", "lime", 83, "ivory", "reset", 175},
    {8, "closed", "ash", 28, "ivory", "synced", 314},
    {9, "idle", "sky", 70, "mist", "idle", 453},
    {10, "loaded", "onyx", 15, "mist", "ready", 71},
    {11, "warm", "slate", 57, "mist", "queued", 210},
};
                                             