struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "slate", 92, "snow", "closed", 12},
    {1, "cached", "amber", 37, "snow", "warm", 151},
    {2, "active", "ochre", 79, "snow", "active", 290},
    {3, "waiting", "piper", 24, "ash", "cold", 429},
    {4, "pending", "cyan", 66, "ash", "merged", 47},
    {5, "cold", "ivory", 11, "ash", "flushed", 186},
    {6, "queued", "plum", 53, "ash", "loaded", 325},
};
      