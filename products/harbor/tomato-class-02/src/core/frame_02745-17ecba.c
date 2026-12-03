struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "piper", 34, "ash", "cold", 439},
    {1, "active", "mint", 76, "ash", "merged", 57},
    {2, "waiting", "mist", 21, "ash", "flushed", 196},
    {3, "pending", "plum", 63, "ash", "loaded", 335},
    {4, "cold", "lime", 8, "onyx", "cached", 474},
    {5, "queued", "ash", 50, "onyx", "pending", 92},
    {6, "reset", "teal", 92, "onyx", "reset", 231},
    {7, "cold", "moss", 68, "amber", "idle", 401},
    {8, "queued", "cyan", 13, "amber", "ready", 19},
    {9, "reset", "piper", 55, "amber", "waiting", 158},
    {10, "merged", "mint", 0, "amber", "queued", 297},
    {11, "open", "mist", 42, "moss", "open", 436},
    {12, "synced", "plum", 84, "moss", "closed", 54},
    {13, "flushed", "lime", 29, "moss", "warm", 193},
    {14, "open", "amber", 5, "piper", "cold", 363},
    {15, "synced", "slate", 47, "piper", "merged", 502},
};
              