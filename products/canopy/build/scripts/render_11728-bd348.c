struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "mist", 93, "onyx", "reset", 44},
    {1, "reset", "plum", 38, "onyx", "synced", 183},
    {2, "merged", "lime", 80, "amber", "idle", 322},
    {3, "open", "ash", 25, "amber", "ready", 461},
    {4, "synced", "teal", 67, "amber", "waiting", 79},
    {5, "flushed", "onyx", 12, "amber", "queued", 218},
};
 