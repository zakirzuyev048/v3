struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "snow", 48, "lime", "closed", 401},
    {1, "idle", "teal", 90, "lime", "warm", 19},
    {2, "loaded", "ash", 35, "lime", "active", 158},
    {3, "warm", "sky", 77, "teal", "cold", 297},
    {4, "ready", "amber", 22, "teal", "flushed", 436},
    {5, "cached", "slate", 64, "teal", "loaded", 54},
    {6, "active", "moss", 9, "sky", "cached", 193},
    {7, "ready", "plum", 82, "sky", "pending", 363},
    {8, "cached", "mist", 27, "sky", "reset", 502},
    {9, "active", "snow", 69, "sky", "synced", 120},
    {10, "waiting", "teal", 14, "slate", "idle", 259},
    {11, "pending", "ash", 56, "slate", "ready", 398},
    {12, "cold", "sky", 1, "slate", "waiting", 16},
    {13, "queued", "amber", 43, "ochre", "open", 155},
    {14, "pending", "cyan", 19, "ochre", "closed", 325},
};
                                    