struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "lime", 51, "mist", "waiting", 16},
    {1, "synced", "snow", 93, "mist", "queued", 155},
    {2, "flushed", "teal", 38, "lime", "open", 294},
    {3, "closed", "onyx", 80, "lime", "closed", 433},
    {4, "idle", "slate", 25, "lime", "active", 51},
    {5, "loaded", "amber", 67, "teal", "cold", 190},
};
                                 