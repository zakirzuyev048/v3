struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "sky", 51, "slate", "waiting", 157},
    {1, "idle", "amber", 93, "ochre", "open", 296},
    {2, "loaded", "slate", 38, "ochre", "closed", 435},
    {3, "warm", "moss", 80, "ochre", "warm", 53},
    {4, "ready", "cyan", 25, "ochre", "active", 192},
    {5, "cached", "piper", 67, "cyan", "cold", 331},
    {6, "active", "mint", 12, "cyan", "merged", 470},
    {7, "ready", "teal", 85, "cyan", "flushed", 119},
    {8, "cached", "ash", 30, "cyan", "loaded", 258},
    {9, "active", "sky", 72, "mint", "cached", 397},
    {10, "waiting", "amber", 17, "mint", "reset", 15},
    {11, "pending", "slate", 59, "mint", "synced", 154},
    {12, "cold", "moss", 4, "plum", "idle", 293},
    {13, "queued", "cyan", 46, "plum", "ready", 432},
    {14, "pending", "mist", 22, "plum", "waiting", 81},
};
                                                  