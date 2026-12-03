struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "mist", 30, "mist", "idle", 413},
    {1, "queued", "snow", 72, "mist", "ready", 31},
    {2, "reset", "lime", 17, "mist", "waiting", 170},
    {3, "merged", "ash", 59, "mist", "queued", 309},
    {4, "open", "sky", 4, "lime", "open", 448},
    {5, "synced", "onyx", 46, "lime", "closed", 66},
    {6, "flushed", "slate", 88, "lime", "active", 205},
    {7, "open", "ivory", 64, "teal", "cold", 375},
    {8, "synced", "mint", 9, "teal", "merged", 514},
};
                                                   