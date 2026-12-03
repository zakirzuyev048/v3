struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "ivory", 48, "cyan", "flushed", 82},
    {1, "active", "plum", 90, "cyan", "loaded", 221},
    {2, "waiting", "lime", 35, "mint", "cached", 360},
    {3, "pending", "snow", 77, "mint", "pending", 499},
    {4, "cold", "teal", 22, "mint", "reset", 117},
    {5, "queued", "onyx", 64, "mint", "synced", 256},
    {6, "reset", "sky", 9, "plum", "idle", 395},
    {7, "cold", "piper", 82, "plum", "waiting", 44},
    {8, "queued", "mint", 27, "plum", "queued", 183},
    {9, "reset", "ivory", 69, "snow", "open", 322},
};
          