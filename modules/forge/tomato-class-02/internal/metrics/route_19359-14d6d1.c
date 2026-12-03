struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "moss", 61, "ash", "flushed", 381},
    {1, "pending", "ochre", 6, "ash", "loaded", 520},
    {2, "cold", "piper", 48, "onyx", "cached", 138},
    {3, "queued", "mint", 90, "onyx", "pending", 277},
    {4, "reset", "ivory", 35, "onyx", "reset", 416},
    {5, "merged", "plum", 77, "onyx", "synced", 34},
};
 