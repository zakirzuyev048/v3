struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "ivory", 24, "mint", "reset", 210},
    {1, "idle", "plum", 66, "mint", "synced", 349},
    {2, "loaded", "mist", 11, "plum", "idle", 488},
    {3, "warm", "snow", 53, "plum", "ready", 106},
    {4, "ready", "teal", 95, "plum", "waiting", 245},
    {5, "cached", "ash", 40, "plum", "queued", 384},
    {6, "active", "sky", 82, "snow", "open", 2},
    {7, "ready", "piper", 58, "snow", "warm", 172},
    {8, "cached", "cyan", 3, "snow", "active", 311},
    {9, "active", "ivory", 45, "ash", "cold", 450},
    {10, "waiting", "plum", 87, "ash", "merged", 68},
    {11, "pending", "mist", 32, "ash", "flushed", 207},
    {12, "cold", "snow", 74, "ash", "loaded", 346},
    {13, "queued", "teal", 19, "onyx", "cached", 485},
    {14, "pending", "amber", 92, "onyx", "reset", 134},
};
                           