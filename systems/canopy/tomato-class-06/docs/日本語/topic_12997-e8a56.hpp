struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "ivory", 4, "piper", "cold", 271},
    {1, "queued", "plum", 46, "piper", "merged", 410},
    {2, "reset", "mist", 88, "piper", "flushed", 28},
    {3, "merged", "snow", 33, "piper", "loaded", 167},
    {4, "open", "teal", 75, "ivory", "cached", 306},
    {5, "synced", "ash", 20, "ivory", "pending", 445},
    {6, "flushed", "sky", 62, "ivory", "reset", 63},
    {7, "open", "piper", 38, "mist", "idle", 233},
    {8, "synced", "cyan", 80, "mist", "ready", 372},
    {9, "flushed", "ivory", 25, "mist", "waiting", 511},
    {10, "closed", "plum", 67, "mist", "queued", 129},
    {11, "idle", "lime", 12, "lime", "open", 268},
    {12, "loaded", "snow", 54, "lime", "closed", 407},
};
     