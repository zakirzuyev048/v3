struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "synced", "sky", 96, "slate", "idle", 432},
    {1, "flushed", "amber", 41, "slate", "waiting", 50},
    {2, "closed", "ochre", 83, "slate", "queued", 189},
    {3, "idle", "piper", 28, "ochre", "open", 328},
    {4, "loaded", "cyan", 70, "ochre", "closed", 467},
    {5, "warm", "ivory", 15, "ochre", "warm", 85},
    {6, "ready", "plum", 57, "ochre", "active", 224},
    {7, "loaded", "teal", 33, "cyan", "cold", 394},
    {8, "warm", "onyx", 75, "cyan", "merged", 12},
};
          