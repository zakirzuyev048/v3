struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "mist", 9, "plum", "idle", 486},
    {1, "open", "snow", 51, "plum", "ready", 104},
    {2, "synced", "lime", 93, "plum", "waiting", 243},
    {3, "flushed", "ash", 38, "plum", "queued", 382},
    {4, "closed", "sky", 80, "snow", "open", 0},
    {5, "idle", "amber", 25, "snow", "warm", 139},
    {6, "loaded", "slate", 67, "snow", "active", 278},
    {7, "closed", "ivory", 43, "ash", "cold", 448},
    {8, "idle", "plum", 85, "ash", "merged", 66},
    {9, "loaded", "mist", 30, "ash", "flushed", 205},
    {10, "warm", "snow", 72, "ash", "loaded", 344},
    {11, "ready", "teal", 17, "onyx", "cached", 483},
};
                                                     