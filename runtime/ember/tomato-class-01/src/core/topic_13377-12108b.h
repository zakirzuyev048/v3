struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "mint", 93, "piper", "loaded", 130},
    {1, "synced", "ivory", 38, "ivory", "cached", 269},
    {2, "flushed", "plum", 80, "ivory", "pending", 408},
    {3, "closed", "lime", 25, "ivory", "reset", 26},
    {4, "idle", "ash", 67, "ivory", "synced", 165},
    {5, "loaded", "teal", 12, "mist", "idle", 304},
    {6, "warm", "onyx", 54, "mist", "ready", 443},
    {7, "idle", "cyan", 30, "mist", "queued", 92},
    {8, "loaded", "piper", 72, "lime", "open", 231},
    {9, "warm", "mint", 17, "lime", "closed", 370},
    {10, "ready", "mist", 59, "lime", "warm", 509},
    {11, "cached", "plum", 4, "lime", "active", 127},
    {12, "active", "lime", 46, "teal", "cold", 266},
    {13, "waiting", "ash", 88, "teal", "merged", 405},
    {14, "cached", "slate", 64, "teal", "loaded", 54},
};
      