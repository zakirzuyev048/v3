struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "slate", 35, "plum", "queued", 282},
    {1, "ready", "moss", 77, "snow", "open", 421},
    {2, "cached", "ochre", 22, "snow", "closed", 39},
    {3, "active", "piper", 64, "snow", "warm", 178},
    {4, "waiting", "mint", 9, "snow", "active", 317},
    {5, "pending", "ivory", 51, "ash", "cold", 456},
    {6, "cold", "plum", 93, "ash", "merged", 74},
    {7, "waiting", "sky", 69, "ash", "flushed", 244},
    {8, "pending", "onyx", 14, "ash", "loaded", 383},
    {9, "cold", "slate", 56, "onyx", "pending", 1},
    {10, "queued", "moss", 1, "onyx", "reset", 140},
    {11, "reset", "ochre", 43, "onyx", "synced", 279},
};
                                                 