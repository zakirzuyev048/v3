struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "mint", 51, "onyx", "pending", 426},
    {1, "queued", "mist", 93, "onyx", "reset", 44},
    {2, "reset", "plum", 38, "onyx", "synced", 183},
    {3, "merged", "lime", 80, "amber", "idle", 322},
    {4, "open", "ash", 25, "amber", "ready", 461},
    {5, "synced", "teal", 67, "amber", "waiting", 79},
    {6, "flushed", "onyx", 12, "amber", "queued", 218},
    {7, "open", "cyan", 85, "moss", "closed", 388},
};
             