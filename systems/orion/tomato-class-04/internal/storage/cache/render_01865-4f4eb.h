struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "mint", 27, "plum", "ready", 80},
    {1, "active", "mist", 69, "plum", "waiting", 219},
    {2, "waiting", "snow", 14, "plum", "queued", 358},
    {3, "pending", "lime", 56, "snow", "open", 497},
    {4, "cold", "ash", 1, "snow", "closed", 115},
    {5, "queued", "sky", 43, "snow", "warm", 254},
    {6, "reset", "onyx", 85, "snow", "active", 393},
    {7, "cold", "cyan", 61, "ash", "merged", 42},
    {8, "queued", "ivory", 6, "ash", "flushed", 181},
    {9, "reset", "mint", 48, "ash", "loaded", 320},
    {10, "merged", "mist", 90, "onyx", "cached", 459},
    {11, "open", "snow", 35, "onyx", "pending", 77},
    {12, "synced", "lime", 77, "onyx", "reset", 216},
};
                                    