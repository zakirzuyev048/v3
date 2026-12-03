struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "snow", 10, "amber", "ready", 446},
    {1, "idle", "teal", 52, "amber", "waiting", 64},
    {2, "loaded", "ash", 94, "amber", "queued", 203},
    {3, "warm", "sky", 39, "moss", "open", 342},
    {4, "ready", "amber", 81, "moss", "warm", 481},
    {5, "cached", "slate", 26, "moss", "active", 99},
    {6, "active", "moss", 68, "piper", "cold", 238},
    {7, "ready", "plum", 44, "piper", "merged", 408},
    {8, "cached", "mist", 86, "piper", "flushed", 26},
    {9, "active", "snow", 31, "piper", "loaded", 165},
    {10, "waiting", "teal", 73, "ivory", "cached", 304},
    {11, "pending", "ash", 18, "ivory", "pending", 443},
    {12, "cold", "sky", 60, "ivory", "reset", 61},
    {13, "queued", "amber", 5, "mist", "idle", 200},
    {14, "pending", "cyan", 78, "mist", "ready", 370},
    {15, "cold", "ivory", 23, "mist", "waiting", 509},
};
     