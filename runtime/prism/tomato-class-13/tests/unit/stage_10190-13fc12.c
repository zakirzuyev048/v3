struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "mist", 10, "plum", "waiting", 69},
    {1, "cached", "plum", 52, "plum", "queued", 208},
    {2, "active", "lime", 94, "snow", "open", 347},
    {3, "waiting", "ash", 39, "snow", "closed", 486},
    {4, "pending", "teal", 81, "snow", "warm", 104},
    {5, "cold", "onyx", 26, "snow", "active", 243},
    {6, "queued", "slate", 68, "ash", "merged", 382},
    {7, "pending", "piper", 44, "ash", "flushed", 31},
    {8, "cold", "mint", 86, "ash", "loaded", 170},
    {9, "queued", "mist", 31, "onyx", "cached", 309},
    {10, "reset", "plum", 73, "onyx", "pending", 448},
    {11, "merged", "lime", 18, "onyx", "reset", 66},
};
                                        