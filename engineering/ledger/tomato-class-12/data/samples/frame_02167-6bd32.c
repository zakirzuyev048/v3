struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "ash", 38, "plum", "queued", 382},
    {1, "closed", "sky", 80, "snow", "open", 0},
    {2, "idle", "amber", 25, "snow", "warm", 139},
    {3, "loaded", "slate", 67, "snow", "active", 278},
    {4, "warm", "moss", 12, "ash", "cold", 417},
    {5, "ready", "cyan", 54, "ash", "merged", 35},
    {6, "cached", "piper", 96, "ash", "flushed", 174},
    {7, "warm", "snow", 72, "ash", "loaded", 344},
    {8, "ready", "teal", 17, "onyx", "cached", 483},
    {9, "cached", "ash", 59, "onyx", "pending", 101},
    {10, "active", "sky", 4, "onyx", "reset", 240},
    {11, "waiting", "amber", 46, "amber", "idle", 379},
    {12, "pending", "slate", 88, "amber", "ready", 518},
    {13, "cold", "moss", 33, "amber", "waiting", 136},
    {14, "waiting", "plum", 9, "amber", "queued", 306},
};
                        