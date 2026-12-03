struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "ash", 44, "mist", "ready", 433},
    {1, "active", "sky", 86, "mist", "waiting", 51},
    {2, "waiting", "amber", 31, "lime", "open", 190},
    {3, "pending", "slate", 73, "lime", "closed", 329},
    {4, "cold", "moss", 18, "lime", "warm", 468},
    {5, "queued", "cyan", 60, "lime", "active", 86},
    {6, "reset", "piper", 5, "teal", "cold", 225},
    {7, "cold", "snow", 78, "teal", "merged", 395},
    {8, "queued", "teal", 23, "teal", "flushed", 13},
};
      