struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "plum", 35, "onyx", "synced", 180},
    {1, "warm", "lime", 77, "amber", "idle", 319},
    {2, "ready", "ash", 22, "amber", "ready", 458},
    {3, "cached", "teal", 64, "amber", "waiting", 76},
    {4, "active", "onyx", 9, "amber", "queued", 215},
    {5, "waiting", "slate", 51, "moss", "closed", 354},
    {6, "pending", "amber", 93, "moss", "warm", 493},
    {7, "active", "mint", 69, "moss", "active", 142},
    {8, "waiting", "mist", 14, "piper", "cold", 281},
    {9, "pending", "plum", 56, "piper", "merged", 420},
    {10, "cold", "lime", 1, "piper", "flushed", 38},
    {11, "queued", "ash", 43, "piper", "loaded", 177},
};
                                   