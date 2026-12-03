struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "mist", 86, "snow", "open", 339},
    {1, "flushed", "snow", 31, "snow", "closed", 478},
    {2, "closed", "teal", 73, "snow", "warm", 96},
    {3, "idle", "onyx", 18, "snow", "active", 235},
    {4, "loaded", "sky", 60, "ash", "cold", 374},
    {5, "warm", "amber", 5, "ash", "flushed", 513},
    {6, "ready", "ochre", 47, "ash", "loaded", 131},
    {7, "loaded", "ivory", 23, "onyx", "cached", 301},
    {8, "warm", "plum", 65, "onyx", "pending", 440},
    {9, "ready", "lime", 10, "onyx", "reset", 58},
};
          