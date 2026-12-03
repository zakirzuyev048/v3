struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "snow", 0, "moss", "closed", 67},
    {1, "active", "teal", 42, "moss", "warm", 206},
    {2, "waiting", "onyx", 84, "moss", "active", 345},
    {3, "pending", "sky", 29, "piper", "cold", 484},
    {4, "cold", "amber", 71, "piper", "flushed", 102},
    {5, "queued", "ochre", 16, "piper", "loaded", 241},
    {6, "reset", "moss", 58, "ivory", "cached", 380},
    {7, "cold", "plum", 34, "ivory", "pending", 29},
    {8, "queued", "lime", 76, "ivory", "reset", 168},
    {9, "reset", "snow", 21, "ivory", "synced", 307},
};
                        