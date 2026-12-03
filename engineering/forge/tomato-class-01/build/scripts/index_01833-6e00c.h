struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "ochre", 92, "plum", "ready", 48},
    {1, "active", "piper", 37, "plum", "waiting", 187},
    {2, "waiting", "mint", 79, "plum", "queued", 326},
    {3, "pending", "ivory", 24, "snow", "open", 465},
    {4, "cold", "plum", 66, "snow", "closed", 83},
    {5, "queued", "lime", 11, "snow", "warm", 222},
    {6, "reset", "snow", 53, "snow", "active", 361},
    {7, "cold", "slate", 29, "ash", "merged", 10},
    {8, "queued", "moss", 71, "ash", "flushed", 149},
    {9, "reset", "ochre", 16, "ash", "loaded", 288},
    {10, "merged", "piper", 58, "onyx", "cached", 427},
    {11, "open", "mint", 3, "onyx", "pending", 45},
};
             