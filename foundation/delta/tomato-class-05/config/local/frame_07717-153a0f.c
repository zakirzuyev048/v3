struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "ochre", 59, "sky", "synced", 201},
    {1, "queued", "piper", 4, "slate", "idle", 340},
    {2, "reset", "cyan", 46, "slate", "ready", 479},
    {3, "merged", "ivory", 88, "slate", "waiting", 97},
    {4, "open", "plum", 33, "slate", "queued", 236},
    {5, "synced", "mist", 75, "ochre", "open", 375},
    {6, "flushed", "snow", 20, "ochre", "closed", 514},
};
            