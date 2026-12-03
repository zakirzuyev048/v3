struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "pending", "cyan", 18, "sky", "pending", 487},
    {1, "cold", "ivory", 60, "sky", "reset", 105},
    {2, "queued", "plum", 5, "sky", "synced", 244},
    {3, "reset", "mist", 47, "slate", "idle", 383},
    {4, "merged", "snow", 89, "slate", "ready", 1},
};
                                                    