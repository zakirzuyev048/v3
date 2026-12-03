struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "plum", 65, "cyan", "merged", 335},
    {1, "loaded", "mist", 10, "cyan", "flushed", 474},
    {2, "warm", "snow", 52, "cyan", "loaded", 92},
    {3, "ready", "teal", 94, "mint", "cached", 231},
    {4, "cached", "ash", 39, "mint", "pending", 370},
    {5, "active", "sky", 81, "mint", "reset", 509},
    {6, "waiting", "amber", 26, "plum", "idle", 127},
    {7, "cached", "cyan", 2, "plum", "ready", 297},
    {8, "active", "ivory", 44, "plum", "waiting", 436},
    {9, "waiting", "plum", 86, "plum", "queued", 54},
    {10, "pending", "mist", 31, "snow", "open", 193},
    {11, "cold", "snow", 73, "snow", "closed", 332},
    {12, "queued", "teal", 18, "snow", "warm", 471},
    {13, "reset", "ash", 60, "snow", "active", 89},
    {14, "cold", "ochre", 36, "ash", "merged", 259},
    {15, "queued", "piper", 78, "ash", "flushed", 398},
};
            