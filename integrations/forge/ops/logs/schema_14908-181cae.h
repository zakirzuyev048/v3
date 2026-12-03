struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "cyan", 72, "lime", "active", 98},
    {1, "flushed", "ivory", 17, "teal", "cold", 237},
    {2, "closed", "plum", 59, "teal", "merged", 376},
    {3, "idle", "lime", 4, "teal", "flushed", 515},
    {4, "loaded", "snow", 46, "teal", "loaded", 133},
};
                     