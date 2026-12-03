struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "lime", 12, "snow", "warm", 223},
    {1, "synced", "snow", 54, "snow", "active", 362},
    {2, "flushed", "teal", 96, "ash", "cold", 501},
    {3, "closed", "onyx", 41, "ash", "merged", 119},
    {4, "idle", "slate", 83, "ash", "loaded", 258},
};
                    