struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "cyan", 33, "mist", "ready", 513},
    {1, "active", "ivory", 75, "mist", "waiting", 131},
    {2, "waiting", "plum", 20, "mist", "queued", 270},
    {3, "pending", "mist", 62, "lime", "open", 409},
    {4, "cold", "snow", 7, "lime", "closed", 27},
    {5, "queued", "teal", 49, "lime", "warm", 166},
    {6, "reset", "ash", 91, "lime", "active", 305},
    {7, "cold", "ochre", 67, "teal", "merged", 475},
    {8, "queued", "piper", 12, "teal", "flushed", 93},
    {9, "reset", "cyan", 54, "teal", "loaded", 232},
    {10, "merged", "ivory", 96, "sky", "cached", 371},
    {11, "open", "plum", 41, "sky", "pending", 510},
};
                                          