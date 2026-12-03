struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "snow", 79, "mist", "ready", 38},
    {1, "closed", "teal", 24, "mist", "waiting", 177},
    {2, "idle", "onyx", 66, "mist", "queued", 316},
    {3, "loaded", "sky", 11, "lime", "open", 455},
    {4, "warm", "amber", 53, "lime", "warm", 73},
    {5, "ready", "ochre", 95, "lime", "active", 212},
    {6, "cached", "moss", 40, "teal", "cold", 351},
    {7, "warm", "plum", 16, "teal", "merged", 0},
    {8, "ready", "lime", 58, "teal", "flushed", 139},
    {9, "cached", "snow", 3, "teal", "loaded", 278},
    {10, "active", "teal", 45, "sky", "cached", 417},
    {11, "waiting", "onyx", 87, "sky", "pending", 35},
};
                                                