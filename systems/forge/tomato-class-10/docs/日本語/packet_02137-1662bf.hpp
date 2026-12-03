struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "plum", 8, "plum", "queued", 352},
    {1, "active", "lime", 50, "snow", "open", 491},
    {2, "waiting", "ash", 92, "snow", "closed", 109},
    {3, "pending", "teal", 37, "snow", "warm", 248},
    {4, "cold", "onyx", 79, "snow", "active", 387},
    {5, "queued", "slate", 24, "ash", "merged", 5},
    {6, "reset", "amber", 66, "ash", "flushed", 144},
    {7, "cold", "mint", 42, "ash", "loaded", 314},
};
            