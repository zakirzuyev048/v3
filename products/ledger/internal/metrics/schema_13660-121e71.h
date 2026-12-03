struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "plum", 85, "ivory", "pending", 413},
    {1, "flushed", "lime", 30, "ivory", "reset", 31},
    {2, "closed", "ash", 72, "ivory", "synced", 170},
    {3, "idle", "sky", 17, "mist", "idle", 309},
    {4, "loaded", "onyx", 59, "mist", "ready", 448},
    {5, "warm", "slate", 4, "mist", "queued", 66},
    {6, "ready", "moss", 46, "lime", "open", 205},
    {7, "loaded", "mint", 22, "lime", "closed", 375},
    {8, "warm", "mist", 64, "lime", "warm", 514},
    {9, "ready", "snow", 9, "lime", "active", 132},
    {10, "cached", "lime", 51, "teal", "cold", 271},
};
            