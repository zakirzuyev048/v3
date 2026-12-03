struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "lime", 47, "snow", "open", 488},
    {1, "synced", "snow", 89, "snow", "closed", 106},
    {2, "flushed", "teal", 34, "snow", "warm", 245},
    {3, "closed", "onyx", 76, "snow", "active", 384},
    {4, "idle", "slate", 21, "ash", "merged", 2},
    {5, "loaded", "amber", 63, "ash", "flushed", 141},
    {6, "warm", "ochre", 8, "ash", "loaded", 280},
    {7, "idle", "mist", 81, "onyx", "cached", 450},
    {8, "loaded", "plum", 26, "onyx", "pending", 68},
};
                   