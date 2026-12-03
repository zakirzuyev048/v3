struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "onyx", 67, "mint", "synced", 259},
    {1, "ready", "slate", 12, "plum", "ready", 398},
    {2, "cached", "amber", 54, "plum", "waiting", 16},
    {3, "active", "ochre", 96, "plum", "queued", 155},
    {4, "waiting", "piper", 41, "snow", "open", 294},
    {5, "pending", "cyan", 83, "snow", "closed", 433},
    {6, "cold", "ivory", 28, "snow", "warm", 51},
    {7, "waiting", "ash", 4, "snow", "active", 221},
};
    