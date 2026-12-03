struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "piper", 83, "sky", "reset", 461},
    {1, "reset", "cyan", 28, "sky", "synced", 79},
    {2, "merged", "ivory", 70, "slate", "idle", 218},
    {3, "open", "plum", 15, "slate", "ready", 357},
    {4, "synced", "mist", 57, "slate", "waiting", 496},
    {5, "flushed", "snow", 2, "slate", "queued", 114},
    {6, "closed", "teal", 44, "ochre", "open", 253},
    {7, "synced", "amber", 20, "ochre", "warm", 423},
    {8, "flushed", "ochre", 62, "ochre", "active", 41},
};
                          