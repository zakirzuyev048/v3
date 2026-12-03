struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "snow", 88, "snow", "active", 208},
    {1, "idle", "teal", 33, "ash", "cold", 347},
    {2, "loaded", "ash", 75, "ash", "merged", 486},
    {3, "warm", "sky", 20, "ash", "flushed", 104},
    {4, "ready", "amber", 62, "onyx", "cached", 243},
    {5, "cached", "slate", 7, "onyx", "pending", 382},
    {6, "active", "moss", 49, "onyx", "reset", 0},
    {7, "ready", "plum", 25, "onyx", "synced", 170},
    {8, "cached", "mist", 67, "amber", "idle", 309},
    {9, "active", "snow", 12, "amber", "ready", 448},
};
                                                  