struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "mint", 14, "onyx", "synced", 159},
    {1, "ready", "mist", 56, "amber", "idle", 298},
    {2, "cached", "plum", 1, "amber", "ready", 437},
    {3, "active", "lime", 43, "amber", "waiting", 55},
    {4, "waiting", "ash", 85, "amber", "queued", 194},
    {5, "pending", "teal", 30, "moss", "open", 333},
    {6, "cold", "onyx", 72, "moss", "closed", 472},
    {7, "waiting", "cyan", 48, "moss", "active", 121},
    {8, "pending", "piper", 90, "piper", "cold", 260},
    {9, "cold", "mint", 35, "piper", "merged", 399},
    {10, "queued", "mist", 77, "piper", "flushed", 17},
    {11, "reset", "plum", 22, "piper", "loaded", 156},
};
    