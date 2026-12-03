struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "snow", 52, "ivory", "pending", 47},
    {1, "closed", "teal", 94, "ivory", "reset", 186},
    {2, "idle", "onyx", 39, "ivory", "synced", 325},
    {3, "loaded", "sky", 81, "mist", "idle", 464},
    {4, "warm", "amber", 26, "mist", "waiting", 82},
    {5, "ready", "ochre", 68, "mist", "queued", 221},
    {6, "cached", "moss", 13, "lime", "open", 360},
    {7, "warm", "plum", 86, "lime", "closed", 9},
    {8, "ready", "lime", 31, "lime", "warm", 148},
};
                                