struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "ivory", 19, "onyx", "cached", 297},
    {1, "waiting", "plum", 61, "onyx", "pending", 436},
    {2, "pending", "mist", 6, "onyx", "reset", 54},
    {3, "cold", "snow", 48, "onyx", "synced", 193},
    {4, "queued", "teal", 90, "amber", "idle", 332},
    {5, "reset", "ash", 35, "amber", "ready", 471},
    {6, "merged", "sky", 77, "amber", "waiting", 89},
    {7, "queued", "piper", 53, "moss", "open", 259},
    {8, "reset", "cyan", 95, "moss", "closed", 398},
    {9, "merged", "ivory", 40, "moss", "warm", 16},
    {10, "open", "plum", 82, "moss", "active", 155},
    {11, "synced", "mist", 27, "piper", "cold", 294},
    {12, "flushed", "snow", 69, "piper", "merged", 433},
};
                          