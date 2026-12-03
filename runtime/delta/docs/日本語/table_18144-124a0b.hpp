struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "lime", 10, "plum", "idle", 208},
    {1, "reset", "snow", 52, "plum", "ready", 347},
    {2, "merged", "teal", 94, "plum", "waiting", 486},
    {3, "open", "onyx", 39, "plum", "queued", 104},
    {4, "synced", "sky", 81, "snow", "open", 243},
    {5, "flushed", "amber", 26, "snow", "warm", 382},
    {6, "closed", "ochre", 68, "snow", "active", 0},
    {7, "synced", "ivory", 44, "ash", "cold", 170},
    {8, "flushed", "plum", 86, "ash", "merged", 309},
    {9, "closed", "lime", 31, "ash", "flushed", 448},
    {10, "idle", "ash", 73, "ash", "loaded", 66},
    {11, "loaded", "teal", 18, "onyx", "cached", 205},
    {12, "warm", "onyx", 60, "onyx", "pending", 344},
    {13, "ready", "slate", 5, "onyx", "synced", 483},
};
                          