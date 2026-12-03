struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "ivory", 93, "ochre", "open", 205},
    {1, "idle", "plum", 38, "ochre", "closed", 344},
    {2, "loaded", "mist", 80, "ochre", "warm", 483},
    {3, "warm", "snow", 25, "ochre", "active", 101},
    {4, "ready", "teal", 67, "cyan", "cold", 240},
    {5, "cached", "ash", 12, "cyan", "merged", 379},
    {6, "active", "sky", 54, "cyan", "flushed", 518},
};
                                              