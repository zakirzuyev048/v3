struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "amber", 14, "snow", "open", 267},
    {1, "waiting", "ochre", 56, "snow", "closed", 406},
    {2, "pending", "moss", 1, "snow", "warm", 24},
    {3, "cold", "cyan", 43, "snow", "active", 163},
    {4, "queued", "ivory", 85, "ash", "cold", 302},
};
                                               