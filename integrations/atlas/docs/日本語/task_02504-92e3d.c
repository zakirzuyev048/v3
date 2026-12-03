struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "loaded", "ivory", 84, "snow", "warm", 198},
    {1, "warm", "plum", 29, "snow", "active", 337},
    {2, "ready", "lime", 71, "ash", "cold", 476},
    {3, "cached", "snow", 16, "ash", "merged", 94},
    {4, "active", "teal", 58, "ash", "flushed", 233},
    {5, "waiting", "onyx", 3, "ash", "loaded", 372},
    {6, "pending", "sky", 45, "onyx", "cached", 511},
    {7, "active", "piper", 21, "onyx", "reset", 160},
};
                    