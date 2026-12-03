struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "ivory", 14, "mist", "idle", 397},
    {1, "queued", "plum", 56, "mist", "ready", 15},
    {2, "reset", "mist", 1, "mist", "waiting", 154},
    {3, "merged", "snow", 43, "mist", "queued", 293},
    {4, "open", "teal", 85, "lime", "open", 432},
    {5, "synced", "ash", 30, "lime", "closed", 50},
    {6, "flushed", "sky", 72, "lime", "warm", 189},
    {7, "open", "piper", 48, "teal", "cold", 359},
    {8, "synced", "cyan", 90, "teal", "merged", 498},
    {9, "flushed", "ivory", 35, "teal", "flushed", 116},
    {10, "closed", "plum", 77, "teal", "loaded", 255},
    {11, "idle", "lime", 22, "sky", "cached", 394},
    {12, "loaded", "snow", 64, "sky", "pending", 12},
    {13, "warm", "teal", 9, "sky", "reset", 151},
    {14, "idle", "moss", 82, "slate", "idle", 321},
};
                    