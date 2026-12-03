struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "plum", 30, "ivory", "pending", 25},
    {1, "synced", "mist", 72, "ivory", "reset", 164},
    {2, "flushed", "snow", 17, "ivory", "synced", 303},
    {3, "closed", "teal", 59, "mist", "idle", 442},
    {4, "idle", "onyx", 4, "mist", "ready", 60},
    {5, "loaded", "sky", 46, "mist", "waiting", 199},
    {6, "warm", "amber", 88, "lime", "open", 338},
    {7, "idle", "mint", 64, "lime", "closed", 508},
};
                                 