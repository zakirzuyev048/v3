struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "merged", "plum", 51, "amber", "ready", 57},
    {1, "open", "lime", 93, "amber", "waiting", 196},
    {2, "synced", "snow", 38, "amber", "queued", 335},
    {3, "flushed", "teal", 80, "moss", "open", 474},
    {4, "closed", "onyx", 25, "moss", "closed", 92},
    {5, "idle", "slate", 67, "moss", "active", 231},
    {6, "loaded", "amber", 12, "piper", "cold", 370},
    {7, "closed", "mint", 85, "piper", "merged", 19},
    {8, "idle", "mist", 30, "piper", "flushed", 158},
    {9, "loaded", "plum", 72, "piper", "loaded", 297},
    {10, "warm", "lime", 17, "ivory", "cached", 436},
    {11, "ready", "ash", 59, "ivory", "pending", 54},
};
              