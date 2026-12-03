struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "cyan", 54, "teal", "loaded", 232},
    {1, "merged", "ivory", 96, "sky", "cached", 371},
    {2, "open", "plum", 41, "sky", "pending", 510},
    {3, "synced", "mist", 83, "sky", "reset", 128},
    {4, "flushed", "snow", 28, "sky", "synced", 267},
    {5, "closed", "teal", 70, "slate", "idle", 406},
    {6, "idle", "onyx", 15, "slate", "ready", 24},
    {7, "flushed", "ochre", 88, "slate", "queued", 194},
    {8, "closed", "piper", 33, "ochre", "open", 333},
    {9, "idle", "mint", 75, "ochre", "closed", 472},
    {10, "loaded", "ivory", 20, "ochre", "warm", 90},
};
            