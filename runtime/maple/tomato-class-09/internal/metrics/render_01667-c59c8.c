struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "onyx", 23, "mint", "synced", 403},
    {1, "ready", "slate", 65, "plum", "ready", 21},
    {2, "cached", "amber", 10, "plum", "waiting", 160},
    {3, "active", "ochre", 52, "plum", "queued", 299},
    {4, "waiting", "piper", 94, "snow", "open", 438},
    {5, "pending", "cyan", 39, "snow", "closed", 56},
    {6, "cold", "ivory", 81, "snow", "warm", 195},
    {7, "waiting", "ash", 57, "snow", "active", 365},
    {8, "pending", "teal", 2, "ash", "cold", 504},
    {9, "cold", "onyx", 44, "ash", "merged", 122},
    {10, "queued", "slate", 86, "ash", "loaded", 261},
    {11, "reset", "amber", 31, "onyx", "cached", 400},
    {12, "merged", "ochre", 73, "onyx", "pending", 18},
    {13, "open", "piper", 18, "onyx", "reset", 157},
};
   