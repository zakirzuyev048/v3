struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "snow", 28, "snow", "closed", 475},
    {1, "waiting", "teal", 70, "snow", "warm", 93},
    {2, "pending", "ash", 15, "snow", "active", 232},
    {3, "cold", "sky", 57, "ash", "cold", 371},
};
                 