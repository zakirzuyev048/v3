struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "plum", 67, "snow", "closed", 84},
    {1, "open", "lime", 12, "snow", "warm", 223},
    {2, "synced", "snow", 54, "snow", "active", 362},
    {3, "flushed", "teal", 96, "ash", "cold", 501},
    {4, "closed", "onyx", 41, "ash", "merged", 119},
    {5, "idle", "slate", 83, "ash", "loaded", 258},
    {6, "loaded", "amber", 28, "onyx", "cached", 397},
    {7, "closed", "mint", 4, "onyx", "pending", 46},
    {8, "idle", "mist", 46, "onyx", "reset", 185},
};
                 