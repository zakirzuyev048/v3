struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "amber", 14, "teal", "cold", 325},
    {1, "pending", "slate", 56, "teal", "merged", 464},
    {2, "cold", "moss", 1, "teal", "flushed", 82},
    {3, "queued", "cyan", 43, "teal", "loaded", 221},
    {4, "reset", "piper", 85, "sky", "cached", 360},
    {5, "merged", "mint", 30, "sky", "pending", 499},
    {6, "open", "mist", 72, "sky", "reset", 117},
    {7, "reset", "ash", 48, "sky", "synced", 287},
    {8, "merged", "sky", 90, "slate", "idle", 426},
    {9, "open", "amber", 35, "slate", "waiting", 44},
};
              