struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "slate", 85, "plum", "queued", 144},
    {1, "active", "moss", 30, "snow", "open", 283},
    {2, "waiting", "cyan", 72, "snow", "closed", 422},
    {3, "pending", "piper", 17, "snow", "warm", 40},
    {4, "cold", "mint", 59, "snow", "active", 179},
};
                                       