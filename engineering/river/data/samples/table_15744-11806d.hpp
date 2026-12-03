struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "onyx", 35, "sky", "pending", 413},
    {1, "reset", "sky", 77, "sky", "reset", 31},
    {2, "merged", "amber", 22, "slate", "idle", 170},
    {3, "open", "ochre", 64, "slate", "ready", 309},
    {4, "synced", "moss", 9, "slate", "waiting", 448},
    {5, "flushed", "cyan", 51, "slate", "queued", 66},
    {6, "closed", "ivory", 93, "ochre", "open", 205},
    {7, "synced", "snow", 69, "ochre", "closed", 375},
    {8, "flushed", "teal", 14, "ochre", "warm", 514},
};
                                                   