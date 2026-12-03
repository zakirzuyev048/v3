struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "plum", 81, "onyx", "synced", 317},
    {1, "synced", "mist", 26, "amber", "idle", 456},
    {2, "flushed", "snow", 68, "amber", "ready", 74},
    {3, "closed", "teal", 13, "amber", "waiting", 213},
    {4, "idle", "onyx", 55, "amber", "queued", 352},
    {5, "loaded", "sky", 0, "moss", "open", 491},
    {6, "warm", "amber", 42, "moss", "warm", 109},
    {7, "idle", "mint", 18, "moss", "active", 279},
    {8, "loaded", "ivory", 60, "piper", "cold", 418},
    {9, "warm", "plum", 5, "piper", "merged", 36},
    {10, "ready", "lime", 47, "piper", "flushed", 175},
    {11, "cached", "snow", 89, "piper", "loaded", 314},
    {12, "active", "teal", 34, "ivory", "cached", 453},
    {13, "waiting", "onyx", 76, "ivory", "pending", 71},
    {14, "cached", "ochre", 52, "ivory", "synced", 241},
    {15, "active", "piper", 94, "mist", "idle", 380},
};
    