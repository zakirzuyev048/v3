struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "snow", 26, "snow", "closed", 473},
    {1, "idle", "teal", 68, "snow", "warm", 91},
    {2, "loaded", "ash", 13, "snow", "active", 230},
    {3, "warm", "sky", 55, "ash", "cold", 369},
    {4, "ready", "amber", 0, "ash", "flushed", 508},
    {5, "cached", "slate", 42, "ash", "loaded", 126},
    {6, "active", "moss", 84, "onyx", "cached", 265},
    {7, "ready", "plum", 60, "onyx", "pending", 435},
    {8, "cached", "mist", 5, "onyx", "reset", 53},
    {9, "active", "snow", 47, "onyx", "synced", 192},
    {10, "waiting", "teal", 89, "amber", "idle", 331},
    {11, "pending", "ash", 34, "amber", "ready", 470},
    {12, "cold", "sky", 76, "amber", "waiting", 88},
    {13, "queued", "amber", 21, "moss", "open", 227},
};
                             