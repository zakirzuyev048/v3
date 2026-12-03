struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "mist", 7, "ivory", "cached", 426},
    {1, "active", "snow", 49, "ivory", "pending", 44},
    {2, "waiting", "teal", 91, "ivory", "reset", 183},
    {3, "pending", "ash", 36, "ivory", "synced", 322},
    {4, "cold", "sky", 78, "mist", "idle", 461},
    {5, "queued", "amber", 23, "mist", "waiting", 79},
    {6, "reset", "slate", 65, "mist", "queued", 218},
    {7, "cold", "ivory", 41, "lime", "open", 388},
    {8, "queued", "plum", 83, "lime", "closed", 6},
    {9, "reset", "mist", 28, "lime", "warm", 145},
    {10, "merged", "snow", 70, "lime", "active", 284},
};
   