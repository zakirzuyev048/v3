struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "sky", 9, "plum", "idle", 395},
    {1, "merged", "amber", 51, "plum", "waiting", 13},
    {2, "open", "ochre", 93, "plum", "queued", 152},
    {3, "synced", "moss", 38, "snow", "open", 291},
    {4, "flushed", "cyan", 80, "snow", "closed", 430},
    {5, "closed", "ivory", 25, "snow", "warm", 48},
    {6, "idle", "plum", 67, "snow", "active", 187},
};
                                   