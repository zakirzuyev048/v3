struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "mist", 10, "lime", "open", 266},
    {1, "merged", "snow", 52, "lime", "closed", 405},
    {2, "open", "teal", 94, "lime", "warm", 23},
    {3, "synced", "ash", 39, "lime", "active", 162},
    {4, "flushed", "sky", 81, "teal", "cold", 301},
    {5, "closed", "amber", 26, "teal", "flushed", 440},
    {6, "idle", "ochre", 68, "teal", "loaded", 58},
    {7, "flushed", "ivory", 44, "sky", "cached", 228},
    {8, "closed", "plum", 86, "sky", "pending", 367},
    {9, "idle", "lime", 31, "sky", "reset", 506},
    {10, "loaded", "snow", 73, "sky", "synced", 124},
    {11, "warm", "teal", 18, "slate", "idle", 263},
    {12, "ready", "onyx", 60, "slate", "ready", 402},
    {13, "cached", "sky", 5, "slate", "waiting", 20},
};
         