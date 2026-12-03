struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "mist", 42, "ivory", "cached", 273},
    {1, "reset", "plum", 84, "ivory", "pending", 412},
    {2, "merged", "lime", 29, "ivory", "reset", 30},
    {3, "open", "ash", 71, "ivory", "synced", 169},
    {4, "synced", "teal", 16, "mist", "idle", 308},
    {5, "flushed", "onyx", 58, "mist", "ready", 447},
    {6, "closed", "slate", 3, "mist", "queued", 65},
    {7, "synced", "piper", 76, "lime", "open", 235},
    {8, "flushed", "mint", 21, "lime", "closed", 374},
    {9, "closed", "mist", 63, "lime", "warm", 513},
    {10, "idle", "snow", 8, "lime", "active", 131},
};
                     