struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "snow", 34, "snow", "closed", 481},
    {1, "cold", "teal", 76, "snow", "warm", 99},
    {2, "queued", "onyx", 21, "snow", "active", 238},
    {3, "reset", "sky", 63, "ash", "cold", 377},
    {4, "merged", "amber", 8, "ash", "flushed", 516},
    {5, "open", "ochre", 50, "ash", "loaded", 134},
    {6, "synced", "moss", 92, "onyx", "cached", 273},
    {7, "merged", "plum", 68, "onyx", "pending", 443},
    {8, "open", "lime", 13, "onyx", "reset", 61},
    {9, "synced", "snow", 55, "onyx", "synced", 200},
    {10, "flushed", "teal", 0, "amber", "idle", 339},
    {11, "closed", "onyx", 42, "amber", "ready", 478},
    {12, "idle", "slate", 84, "amber", "queued", 96},
    {13, "loaded", "amber", 29, "moss", "open", 235},
    {14, "closed", "mint", 5, "moss", "closed", 405},
    {15, "idle", "mist", 47, "moss", "warm", 23},
};
                   