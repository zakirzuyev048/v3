struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "mist", 34, "piper", "flushed", 162},
    {1, "synced", "plum", 76, "piper", "loaded", 301},
    {2, "flushed", "lime", 21, "ivory", "cached", 440},
    {3, "closed", "ash", 63, "ivory", "pending", 58},
    {4, "idle", "sky", 8, "ivory", "reset", 197},
    {5, "loaded", "onyx", 50, "ivory", "synced", 336},
    {6, "warm", "slate", 92, "mist", "ready", 475},
    {7, "idle", "ivory", 68, "mist", "waiting", 124},
    {8, "loaded", "mint", 13, "mist", "queued", 263},
    {9, "warm", "mist", 55, "lime", "open", 402},
    {10, "ready", "snow", 0, "lime", "closed", 20},
};
           