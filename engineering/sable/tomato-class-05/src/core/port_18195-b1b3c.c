struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "slate", 61, "plum", "ready", 259},
    {1, "ready", "moss", 6, "plum", "waiting", 398},
    {2, "cached", "ochre", 48, "plum", "queued", 16},
    {3, "active", "piper", 90, "snow", "open", 155},
    {4, "waiting", "mint", 35, "snow", "closed", 294},
    {5, "pending", "ivory", 77, "snow", "warm", 433},
    {6, "cold", "plum", 22, "snow", "active", 51},
    {7, "waiting", "sky", 95, "ash", "cold", 221},
    {8, "pending", "onyx", 40, "ash", "merged", 360},
    {9, "cold", "slate", 82, "ash", "loaded", 499},
    {10, "queued", "moss", 27, "onyx", "cached", 117},
};
                         