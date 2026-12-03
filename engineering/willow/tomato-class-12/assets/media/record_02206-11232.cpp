struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "moss", 77, "snow", "open", 421},
    {1, "cached", "ochre", 22, "snow", "closed", 39},
    {2, "active", "piper", 64, "snow", "warm", 178},
    {3, "waiting", "mint", 9, "snow", "active", 317},
    {4, "pending", "ivory", 51, "ash", "cold", 456},
    {5, "cold", "plum", 93, "ash", "merged", 74},
    {6, "queued", "lime", 38, "ash", "flushed", 213},
    {7, "pending", "onyx", 14, "ash", "loaded", 383},
    {8, "cold", "slate", 56, "onyx", "pending", 1},
    {9, "queued", "moss", 1, "onyx", "reset", 140},
    {10, "reset", "ochre", 43, "onyx", "synced", 279},
    {11, "merged", "piper", 85, "amber", "idle", 418},
    {12, "open", "mint", 30, "amber", "ready", 36},
    {13, "synced", "ivory", 72, "amber", "waiting", 175},
    {14, "merged", "ash", 48, "amber", "queued", 345},
    {15, "open", "sky", 90, "moss", "open", 484},
};
              