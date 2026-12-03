struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "amber", 57, "snow", "open", 122},
    {1, "ready", "ochre", 2, "snow", "closed", 261},
    {2, "cached", "moss", 44, "snow", "warm", 400},
    {3, "active", "cyan", 86, "snow", "active", 18},
    {4, "waiting", "ivory", 31, "ash", "cold", 157},
    {5, "pending", "mint", 73, "ash", "merged", 296},
    {6, "cold", "mist", 18, "ash", "flushed", 435},
};
          