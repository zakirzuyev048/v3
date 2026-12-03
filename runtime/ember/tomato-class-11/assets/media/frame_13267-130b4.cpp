struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "mist", 80, "piper", "flushed", 20},
    {1, "ready", "snow", 25, "piper", "loaded", 159},
    {2, "cached", "lime", 67, "ivory", "cached", 298},
    {3, "active", "ash", 12, "ivory", "pending", 437},
    {4, "waiting", "sky", 54, "ivory", "reset", 55},
    {5, "pending", "onyx", 96, "ivory", "synced", 194},
    {6, "cold", "slate", 41, "mist", "ready", 333},
    {7, "waiting", "ivory", 17, "mist", "waiting", 503},
    {8, "pending", "mint", 59, "mist", "queued", 121},
    {9, "cold", "mist", 4, "lime", "open", 260},
    {10, "queued", "snow", 46, "lime", "closed", 399},
    {11, "reset", "lime", 88, "lime", "warm", 17},
    {12, "merged", "ash", 33, "lime", "active", 156},
    {13, "open", "sky", 75, "teal", "cold", 295},
};
                     