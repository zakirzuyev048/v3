struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "plum", 81, "ash", "merged", 304},
    {1, "idle", "lime", 26, "ash", "flushed", 443},
    {2, "loaded", "snow", 68, "ash", "loaded", 61},
    {3, "warm", "teal", 13, "onyx", "cached", 200},
    {4, "ready", "onyx", 55, "onyx", "pending", 339},
    {5, "cached", "sky", 0, "onyx", "reset", 478},
    {6, "active", "amber", 42, "amber", "idle", 96},
    {7, "ready", "mint", 18, "amber", "ready", 266},
    {8, "cached", "ivory", 60, "amber", "waiting", 405},
    {9, "active", "plum", 5, "amber", "queued", 23},
};
              