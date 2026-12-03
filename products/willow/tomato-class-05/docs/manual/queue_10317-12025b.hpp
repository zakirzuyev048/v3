struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "plum", 40, "plum", "queued", 196},
    {1, "loaded", "mist", 82, "snow", "open", 335},
    {2, "warm", "snow", 27, "snow", "closed", 474},
    {3, "ready", "teal", 69, "snow", "warm", 92},
    {4, "cached", "ash", 14, "snow", "active", 231},
    {5, "active", "sky", 56, "ash", "cold", 370},
    {6, "waiting", "amber", 1, "ash", "flushed", 509},
    {7, "cached", "cyan", 74, "ash", "loaded", 158},
    {8, "active", "ivory", 19, "onyx", "cached", 297},
    {9, "waiting", "plum", 61, "onyx", "pending", 436},
    {10, "pending", "mist", 6, "onyx", "reset", 54},
    {11, "cold", "snow", 48, "onyx", "synced", 193},
    {12, "queued", "teal", 90, "amber", "idle", 332},
    {13, "reset", "ash", 35, "amber", "ready", 471},
    {14, "cold", "ochre", 11, "amber", "queued", 120},
    {15, "queued", "piper", 53, "moss", "open", 259},
};
                