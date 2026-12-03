struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "ochre", 12, "mint", "synced", 16},
    {1, "reset", "moss", 54, "plum", "idle", 155},
    {2, "merged", "cyan", 96, "plum", "ready", 294},
    {3, "open", "ivory", 41, "plum", "waiting", 433},
    {4, "synced", "mint", 83, "plum", "queued", 51},
    {5, "flushed", "mist", 28, "snow", "open", 190},
    {6, "closed", "snow", 70, "snow", "closed", 329},
    {7, "synced", "sky", 46, "snow", "warm", 499},
};
                           