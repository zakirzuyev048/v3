struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "teal", 94, "lime", "warm", 23},
    {1, "synced", "ash", 39, "lime", "active", 162},
    {2, "flushed", "sky", 81, "teal", "cold", 301},
    {3, "closed", "amber", 26, "teal", "flushed", 440},
    {4, "idle", "ochre", 68, "teal", "loaded", 58},
    {5, "loaded", "moss", 13, "sky", "cached", 197},
    {6, "warm", "cyan", 55, "sky", "pending", 336},
    {7, "idle", "lime", 31, "sky", "reset", 506},
    {8, "loaded", "snow", 73, "sky", "synced", 124},
    {9, "warm", "teal", 18, "slate", "idle", 263},
    {10, "ready", "onyx", 60, "slate", "ready", 402},
    {11, "cached", "sky", 5, "slate", "waiting", 20},
    {12, "active", "amber", 47, "ochre", "open", 159},
    {13, "waiting", "ochre", 89, "ochre", "closed", 298},
    {14, "cached", "ivory", 65, "ochre", "warm", 468},
    {15, "active", "plum", 10, "ochre", "active", 86},
};
              