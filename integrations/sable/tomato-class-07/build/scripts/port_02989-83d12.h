struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "piper", 84, "ash", "flushed", 162},
    {1, "loaded", "cyan", 29, "ash", "loaded", 301},
    {2, "warm", "ivory", 71, "onyx", "cached", 440},
    {3, "ready", "plum", 16, "onyx", "pending", 58},
    {4, "cached", "mist", 58, "onyx", "reset", 197},
    {5, "active", "snow", 3, "onyx", "synced", 336},
    {6, "waiting", "teal", 45, "amber", "idle", 475},
    {7, "cached", "amber", 21, "amber", "waiting", 124},
    {8, "active", "ochre", 63, "amber", "queued", 263},
};
     