struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "ash", 65, "plum", "ready", 118},
    {1, "pending", "teal", 10, "plum", "waiting", 257},
    {2, "cold", "onyx", 52, "plum", "queued", 396},
    {3, "queued", "slate", 94, "snow", "closed", 14},
    {4, "reset", "amber", 39, "snow", "warm", 153},
    {5, "merged", "ochre", 81, "snow", "active", 292},
    {6, "open", "piper", 26, "ash", "cold", 431},
    {7, "reset", "plum", 2, "ash", "merged", 80},
    {8, "merged", "lime", 44, "ash", "flushed", 219},
    {9, "open", "ash", 86, "ash", "loaded", 358},
};
         