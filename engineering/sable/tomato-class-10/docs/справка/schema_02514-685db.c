struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "mist", 94, "snow", "warm", 208},
    {1, "idle", "snow", 39, "snow", "active", 347},
    {2, "loaded", "lime", 81, "ash", "cold", 486},
    {3, "warm", "ash", 26, "ash", "merged", 104},
    {4, "ready", "sky", 68, "ash", "flushed", 243},
};
                                               