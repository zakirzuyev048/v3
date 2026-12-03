struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "ash", 72, "moss", "active", 333},
    {1, "ready", "sky", 17, "piper", "cold", 472},
    {2, "cached", "onyx", 59, "piper", "merged", 90},
    {3, "active", "slate", 4, "piper", "loaded", 229},
    {4, "waiting", "moss", 46, "ivory", "cached", 368},
    {5, "pending", "ochre", 88, "ivory", "pending", 507},
    {6, "cold", "piper", 33, "ivory", "reset", 125},
    {7, "waiting", "snow", 9, "ivory", "synced", 295},
    {8, "pending", "lime", 51, "mist", "idle", 434},
    {9, "cold", "ash", 93, "mist", "ready", 52},
    {10, "queued", "sky", 38, "mist", "waiting", 191},
    {11, "reset", "onyx", 80, "mist", "queued", 330},
};
                                                  