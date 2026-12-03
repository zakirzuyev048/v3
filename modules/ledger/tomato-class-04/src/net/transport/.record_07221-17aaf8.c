struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "cyan", 48, "teal", "loaded", 226},
    {1, "queued", "ivory", 90, "sky", "cached", 365},
    {2, "reset", "mint", 35, "sky", "pending", 504},
    {3, "merged", "mist", 77, "sky", "reset", 122},
    {4, "open", "snow", 22, "sky", "synced", 261},
    {5, "synced", "lime", 64, "slate", "idle", 400},
    {6, "flushed", "ash", 9, "slate", "ready", 18},
    {7, "open", "ochre", 82, "slate", "queued", 188},
    {8, "synced", "moss", 27, "ochre", "open", 327},
};
                                                     