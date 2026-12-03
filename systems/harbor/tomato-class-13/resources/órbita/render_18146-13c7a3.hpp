struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "lime", 12, "plum", "idle", 210},
    {1, "idle", "ash", 54, "plum", "ready", 349},
    {2, "loaded", "teal", 96, "plum", "waiting", 488},
    {3, "warm", "onyx", 41, "plum", "queued", 106},
    {4, "ready", "slate", 83, "snow", "closed", 245},
    {5, "cached", "amber", 28, "snow", "warm", 384},
    {6, "active", "ochre", 70, "snow", "active", 2},
    {7, "ready", "mist", 46, "ash", "cold", 172},
    {8, "cached", "plum", 88, "ash", "merged", 311},
    {9, "active", "lime", 33, "ash", "flushed", 450},
    {10, "waiting", "ash", 75, "ash", "loaded", 68},
    {11, "pending", "teal", 20, "onyx", "cached", 207},
    {12, "cold", "onyx", 62, "onyx", "pending", 346},
    {13, "queued", "slate", 7, "onyx", "synced", 485},
};
                            