struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "teal", 63, "snow", "open", 504},
    {1, "synced", "ash", 8, "snow", "closed", 122},
    {2, "flushed", "sky", 50, "snow", "warm", 261},
    {3, "closed", "amber", 92, "ash", "cold", 400},
    {4, "idle", "ochre", 37, "ash", "merged", 18},
    {5, "loaded", "moss", 79, "ash", "flushed", 157},
    {6, "warm", "cyan", 24, "ash", "loaded", 296},
    {7, "idle", "lime", 0, "onyx", "cached", 466},
    {8, "loaded", "snow", 42, "onyx", "pending", 84},
    {9, "warm", "teal", 84, "onyx", "reset", 223},
    {10, "ready", "onyx", 29, "onyx", "synced", 362},
    {11, "cached", "sky", 71, "amber", "idle", 501},
    {12, "active", "amber", 16, "amber", "waiting", 119},
    {13, "waiting", "ochre", 58, "amber", "queued", 258},
};
                                                   