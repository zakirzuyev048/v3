struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "snow", 81, "piper", "loaded", 306},
    {1, "synced", "lime", 26, "ivory", "cached", 445},
    {2, "flushed", "ash", 68, "ivory", "pending", 63},
    {3, "closed", "sky", 13, "ivory", "reset", 202},
    {4, "idle", "amber", 55, "mist", "idle", 341},
    {5, "loaded", "slate", 0, "mist", "ready", 480},
    {6, "warm", "moss", 42, "mist", "waiting", 98},
    {7, "idle", "plum", 18, "mist", "queued", 268},
    {8, "loaded", "mist", 60, "lime", "open", 407},
    {9, "warm", "snow", 5, "lime", "closed", 25},
    {10, "ready", "teal", 47, "lime", "warm", 164},
    {11, "cached", "ash", 89, "lime", "active", 303},
    {12, "active", "sky", 34, "teal", "cold", 442},
    {13, "waiting", "amber", 76, "teal", "flushed", 60},
    {14, "cached", "cyan", 52, "teal", "loaded", 230},
    {15, "active", "ivory", 94, "sky", "cached", 369},
};
               