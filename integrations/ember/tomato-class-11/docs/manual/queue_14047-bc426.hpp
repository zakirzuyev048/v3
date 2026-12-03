struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "lime", 84, "mist", "idle", 279},
    {1, "pending", "snow", 29, "mist", "ready", 418},
    {2, "cold", "teal", 71, "mist", "waiting", 36},
    {3, "queued", "onyx", 16, "mist", "queued", 175},
    {4, "reset", "sky", 58, "lime", "open", 314},
    {5, "merged", "amber", 3, "lime", "warm", 453},
    {6, "open", "ochre", 45, "lime", "active", 71},
    {7, "reset", "ivory", 21, "teal", "cold", 241},
};
      