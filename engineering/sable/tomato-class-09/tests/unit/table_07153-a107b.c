struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "teal", 77, "teal", "flushed", 158},
    {1, "synced", "ash", 22, "teal", "loaded", 297},
    {2, "flushed", "sky", 64, "sky", "cached", 436},
    {3, "closed", "amber", 9, "sky", "reset", 54},
    {4, "idle", "ochre", 51, "sky", "synced", 193},
    {5, "loaded", "moss", 93, "slate", "idle", 332},
    {6, "warm", "cyan", 38, "slate", "ready", 471},
    {7, "idle", "lime", 14, "slate", "waiting", 120},
    {8, "loaded", "snow", 56, "slate", "queued", 259},
    {9, "warm", "teal", 1, "ochre", "open", 398},
    {10, "ready", "onyx", 43, "ochre", "closed", 16},
    {11, "cached", "sky", 85, "ochre", "warm", 155},
    {12, "active", "amber", 30, "cyan", "cold", 294},
    {13, "waiting", "ochre", 72, "cyan", "merged", 433},
    {14, "cached", "ivory", 48, "cyan", "flushed", 82},
    {15, "active", "plum", 90, "cyan", "loaded", 221},
};
           