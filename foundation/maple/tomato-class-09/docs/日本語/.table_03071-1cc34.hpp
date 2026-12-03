struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "sky", 69, "ash", "flushed", 244},
    {1, "pending", "onyx", 14, "ash", "loaded", 383},
    {2, "cold", "slate", 56, "onyx", "pending", 1},
    {3, "queued", "moss", 1, "onyx", "reset", 140},
    {4, "reset", "ochre", 43, "onyx", "synced", 279},
    {5, "merged", "piper", 85, "amber", "idle", 418},
    {6, "open", "mint", 30, "amber", "ready", 36},
    {7, "reset", "lime", 6, "amber", "waiting", 206},
    {8, "merged", "ash", 48, "amber", "queued", 345},
    {9, "open", "sky", 90, "moss", "open", 484},
    {10, "synced", "onyx", 35, "moss", "closed", 102},
    {11, "flushed", "slate", 77, "moss", "active", 241},
    {12, "closed", "moss", 22, "piper", "cold", 380},
};
                                      