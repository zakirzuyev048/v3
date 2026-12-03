struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "ready", "teal", 87, "ash", "cold", 492},
    {1, "cached", "ash", 32, "ash", "merged", 110},
    {2, "active", "sky", 74, "ash", "flushed", 249},
    {3, "waiting", "amber", 19, "onyx", "cached", 388},
    {4, "pending", "slate", 61, "onyx", "pending", 6},
    {5, "cold", "moss", 6, "onyx", "reset", 145},
    {6, "queued", "cyan", 48, "onyx", "synced", 284},
    {7, "pending", "mist", 24, "amber", "idle", 454},
    {8, "cold", "snow", 66, "amber", "ready", 72},
    {9, "queued", "teal", 11, "amber", "waiting", 211},
    {10, "reset", "ash", 53, "amber", "queued", 350},
    {11, "merged", "sky", 95, "moss", "open", 489},
    {12, "open", "amber", 40, "moss", "warm", 107},
};
               