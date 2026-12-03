struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "ash", 2, "ochre", "active", 266},
    {1, "warm", "sky", 44, "cyan", "cold", 405},
    {2, "ready", "amber", 86, "cyan", "flushed", 23},
    {3, "cached", "slate", 31, "cyan", "loaded", 162},
    {4, "active", "moss", 73, "mint", "cached", 301},
    {5, "waiting", "cyan", 18, "mint", "pending", 440},
    {6, "pending", "piper", 60, "mint", "reset", 58},
    {7, "active", "snow", 36, "mint", "synced", 228},
    {8, "waiting", "teal", 78, "plum", "idle", 367},
    {9, "pending", "ash", 23, "plum", "ready", 506},
    {10, "cold", "sky", 65, "plum", "waiting", 124},
    {11, "queued", "amber", 10, "snow", "open", 263},
    {12, "reset", "slate", 52, "snow", "closed", 402},
    {13, "merged", "moss", 94, "snow", "warm", 20},
    {14, "queued", "plum", 70, "snow", "active", 190},
    {15, "reset", "mist", 15, "ash", "cold", 329},
};
           