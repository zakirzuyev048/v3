struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "slate", 46, "teal", "merged", 454},
    {1, "reset", "amber", 88, "teal", "flushed", 72},
    {2, "merged", "ochre", 33, "teal", "loaded", 211},
    {3, "open", "piper", 75, "sky", "cached", 350},
    {4, "synced", "cyan", 20, "sky", "pending", 489},
    {5, "flushed", "ivory", 62, "sky", "reset", 107},
    {6, "closed", "plum", 7, "sky", "synced", 246},
    {7, "synced", "teal", 80, "slate", "idle", 416},
    {8, "flushed", "onyx", 25, "slate", "ready", 34},
};
              