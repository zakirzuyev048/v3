struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "snow", 63, "ash", "merged", 474},
    {1, "flushed", "teal", 8, "ash", "flushed", 92},
    {2, "closed", "onyx", 50, "ash", "loaded", 231},
    {3, "idle", "slate", 92, "onyx", "pending", 370},
    {4, "loaded", "amber", 37, "onyx", "reset", 509},
    {5, "warm", "ochre", 79, "onyx", "synced", 127},
    {6, "ready", "piper", 24, "amber", "idle", 266},
    {7, "loaded", "plum", 0, "amber", "ready", 436},
    {8, "warm", "lime", 42, "amber", "waiting", 54},
    {9, "ready", "ash", 84, "amber", "queued", 193},
    {10, "cached", "teal", 29, "moss", "open", 332},
};
             