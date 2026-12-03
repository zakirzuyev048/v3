struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "ochre", 43, "lime", "active", 69},
    {1, "pending", "moss", 85, "teal", "cold", 208},
    {2, "cold", "cyan", 30, "teal", "merged", 347},
    {3, "queued", "ivory", 72, "teal", "flushed", 486},
    {4, "reset", "mint", 17, "teal", "loaded", 104},
    {5, "merged", "mist", 59, "sky", "cached", 243},
    {6, "open", "snow", 4, "sky", "pending", 382},
    {7, "reset", "sky", 77, "sky", "reset", 31},
    {8, "merged", "amber", 22, "slate", "idle", 170},
    {9, "open", "ochre", 64, "slate", "ready", 309},
    {10, "synced", "moss", 9, "slate", "waiting", 448},
    {11, "flushed", "cyan", 51, "slate", "queued", 66},
    {12, "closed", "ivory", 93, "ochre", "open", 205},
    {13, "idle", "plum", 38, "ochre", "closed", 344},
};
             