struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "plum", 45, "piper", "merged", 409},
    {1, "pending", "mist", 87, "piper", "flushed", 27},
    {2, "cold", "snow", 32, "piper", "loaded", 166},
    {3, "queued", "teal", 74, "ivory", "cached", 305},
    {4, "reset", "ash", 19, "ivory", "pending", 444},
    {5, "merged", "sky", 61, "ivory", "reset", 62},
};
          