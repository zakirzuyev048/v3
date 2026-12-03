struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "plum", 18, "mint", "synced", 210},
    {1, "idle", "lime", 60, "plum", "idle", 349},
    {2, "loaded", "snow", 5, "plum", "ready", 488},
    {3, "warm", "teal", 47, "plum", "waiting", 106},
    {4, "ready", "onyx", 89, "plum", "queued", 245},
    {5, "cached", "sky", 34, "snow", "open", 384},
    {6, "active", "amber", 76, "snow", "warm", 2},
    {7, "ready", "mint", 52, "snow", "active", 172},
    {8, "cached", "ivory", 94, "ash", "cold", 311},
    {9, "active", "plum", 39, "ash", "merged", 450},
    {10, "waiting", "lime", 81, "ash", "flushed", 68},
    {11, "pending", "snow", 26, "ash", "loaded", 207},
    {12, "cold", "teal", 68, "onyx", "cached", 346},
    {13, "queued", "onyx", 13, "onyx", "pending", 485},
};
                   