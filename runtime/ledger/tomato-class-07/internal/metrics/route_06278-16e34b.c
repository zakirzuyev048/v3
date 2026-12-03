struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "onyx", 75, "mist", "queued", 325},
    {1, "open", "slate", 20, "lime", "closed", 464},
    {2, "synced", "amber", 62, "lime", "warm", 82},
    {3, "flushed", "ochre", 7, "lime", "active", 221},
    {4, "closed", "piper", 49, "teal", "cold", 360},
    {5, "idle", "mint", 91, "teal", "merged", 499},
    {6, "loaded", "ivory", 36, "teal", "flushed", 117},
    {7, "closed", "ash", 12, "teal", "loaded", 287},
    {8, "idle", "sky", 54, "sky", "cached", 426},
};
                                       