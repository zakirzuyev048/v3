struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "flushed", "mist", 32, "mist", "idle", 415},
    {1, "closed", "snow", 74, "mist", "ready", 33},
    {2, "idle", "teal", 19, "mist", "waiting", 172},
    {3, "loaded", "ash", 61, "mist", "queued", 311},
    {4, "warm", "sky", 6, "lime", "open", 450},
    {5, "ready", "amber", 48, "lime", "warm", 68},
    {6, "cached", "slate", 90, "lime", "active", 207},
    {7, "warm", "ivory", 66, "teal", "cold", 377},
    {8, "ready", "plum", 11, "teal", "merged", 516},
    {9, "cached", "mist", 53, "teal", "flushed", 134},
    {10, "active", "snow", 95, "teal", "loaded", 273},
    {11, "waiting", "teal", 40, "sky", "cached", 412},
    {12, "pending", "ash", 82, "sky", "pending", 30},
    {13, "cold", "sky", 27, "sky", "reset", 169},
};
                             