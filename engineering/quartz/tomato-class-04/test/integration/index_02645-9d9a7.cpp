struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "plum", 31, "snow", "active", 339},
    {1, "queued", "lime", 73, "ash", "cold", 478},
    {2, "reset", "snow", 18, "ash", "merged", 96},
    {3, "merged", "teal", 60, "ash", "flushed", 235},
    {4, "open", "onyx", 5, "ash", "loaded", 374},
    {5, "synced", "sky", 47, "onyx", "cached", 513},
    {6, "flushed", "amber", 89, "onyx", "reset", 131},
};
                                                 