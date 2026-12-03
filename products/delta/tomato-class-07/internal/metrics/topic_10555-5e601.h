struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "cyan", 84, "snow", "closed", 434},
    {1, "merged", "ivory", 29, "snow", "warm", 52},
    {2, "open", "plum", 71, "snow", "active", 191},
    {3, "synced", "mist", 16, "ash", "cold", 330},
    {4, "flushed", "snow", 58, "ash", "merged", 469},
    {5, "closed", "teal", 3, "ash", "flushed", 87},
};
                                               