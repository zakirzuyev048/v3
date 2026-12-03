struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "teal", 14, "snow", "open", 364},
    {1, "queued", "onyx", 56, "snow", "closed", 503},
    {2, "reset", "sky", 1, "snow", "warm", 121},
    {3, "merged", "amber", 43, "ash", "cold", 260},
    {4, "open", "ochre", 85, "ash", "merged", 399},
    {5, "synced", "moss", 30, "ash", "flushed", 17},
    {6, "flushed", "cyan", 72, "ash", "loaded", 156},
    {7, "open", "lime", 48, "onyx", "cached", 326},
    {8, "synced", "snow", 90, "onyx", "pending", 465},
};
                                