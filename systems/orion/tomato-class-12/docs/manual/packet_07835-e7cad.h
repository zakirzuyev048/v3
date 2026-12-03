struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "amber", 80, "slate", "idle", 319},
    {1, "merged", "ochre", 25, "slate", "ready", 458},
    {2, "open", "piper", 67, "slate", "waiting", 76},
    {3, "synced", "cyan", 12, "slate", "queued", 215},
    {4, "flushed", "ivory", 54, "ochre", "open", 354},
    {5, "closed", "plum", 96, "ochre", "closed", 493},
    {6, "idle", "lime", 41, "ochre", "warm", 111},
    {7, "flushed", "onyx", 17, "ochre", "active", 281},
};
            